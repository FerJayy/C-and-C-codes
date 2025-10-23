#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
struct data{
	int num;
	char virtue[21];
	int height;
	struct data *left, *right;
}*root = NULL;
int courage = 0, power = 0, wisdom = 0, nodes = 0;

int height(struct data *curr){
	if(curr == NULL){
		return 0;
	}
	return curr->height;
}

int get_bf(struct data *curr){
	if(curr == NULL){
		return 0;
	}
	return height(curr->left) - height(curr->right);
}

int max(int left, int right){
	if(left > right){
		return left;
	}
	return right;
}

struct data *rightRotate(struct data *y){
	struct data *x = y->left;
	struct data *t2 = x->right;
	
	x->right = y;
	y->left = t2;
	
	y->height = max(height(y->left), height(y->right)) + 1;
	x->height = max(height(x->left), height(x->right)) + 1;
	
	return x;
}

struct data *leftRotate(struct data *y){
	struct data *x = y->right;
	struct data *t2 = x->left;
	
	x->left = y;
	y->right = t2;
	
	y->height = max(height(y->left), height(y->right)) + 1;
	x->height = max(height(x->left), height(x->right)) + 1;
	
	return x;
}

struct data *insert(struct data *curr, int num, char virtue[]){
	if(curr == NULL){
		curr = (struct data*)malloc(sizeof(struct data));
		curr->num = num;
		strcpy(curr->virtue, virtue);
		curr->height = 1;
		curr->left = curr->right = NULL;
		nodes++;
	}
	else{
		if(num < curr->num){
			curr->left = insert(curr->left, num, virtue);
		}
		else if(num > curr->num){
			curr->right = insert(curr->right, num, virtue);
		}
	}
	curr->height = max(height(curr->left), height(curr->right)) + 1;
	int bf = get_bf(curr);
	
	if(bf > 1 && num < curr->left->num){
		return rightRotate(curr);
	}
	if(bf > 1 && num > curr->left->num){
		curr->left = leftRotate(curr->left);
		return rightRotate(curr);
	}
	if(bf < -1 && num > curr->right->num){
		return leftRotate(curr);
	}
	if(bf < -1 && num < curr->right->num){
		curr->right = rightRotate(curr->right);
		return leftRotate(curr);
	}
	return curr;
}

struct data *rightMost(struct data *curr){
	while(curr->right != NULL){
		curr = curr->right;
	}
	return curr;
}

void decrementVirtue(char virtue[]) {
    if (strcmp(virtue, "Courage") == 0) {
        courage--;
    } else if (strcmp(virtue, "Power") == 0) {
        power--;
    } else if (strcmp(virtue, "Wisdom") == 0) {
        wisdom--;
    }
}

struct data *del(struct data *curr, int num, char virtue[]){
	if(curr == NULL){
		return NULL;
	}
	else{
		if(num < curr->num){
			curr->left = del(curr->left, num, virtue);
		}
		else if(num > curr->num){
			curr->right = del(curr->right, num, virtue);
		}
		else{
			if(curr->left == NULL && curr->right == NULL){
				decrementVirtue(curr->virtue);
				free(curr);
				curr = NULL;
			}
			else if(curr->right == NULL){
				struct data *temp = curr;
				decrementVirtue(temp->virtue);
				curr = curr->left;
				free(temp);
			}
			else if(curr->left == NULL){
				struct data *temp = curr;
				decrementVirtue(temp->virtue);
				curr = curr->right;
				free(temp);
			}
			else{
				struct data *predecessor = rightMost(curr->left);
				strcpy(curr->virtue, predecessor->virtue);
				curr->num = predecessor->num;
				curr->left = del(curr->left, predecessor->num, virtue);
			}
		}
	}
	if(curr == NULL){
		return NULL;
	}
	else{
		curr->height = max(height(curr->left), height(curr->right)) + 1;
		int bf = get_bf(curr);
		
		if(bf > 1 && get_bf(curr->left) >= 0){
			return rightRotate(curr);
		}
		if(bf > 1 && get_bf(curr->left) < 0){
			curr->left = leftRotate(curr->left);
			return rightRotate(curr);
		}
		if(bf < -1 && get_bf(curr->right) < 0){
			return leftRotate(curr);
		}
		if(bf < -1 && get_bf(curr->right) >= 0){
			curr->right = rightRotate(curr->right);
			return leftRotate(curr);
		}
		return curr;
	}
}

bool isTriforce(struct data *curr){
	if(curr == NULL){
		return false;
	}
	else{
		if (strcmp(curr->virtue, "Power") == 0) {
        	if (curr->left != NULL && strcmp(curr->left->virtue, "Wisdom") == 0) {
            	if (curr->right != NULL && strcmp(curr->right->virtue, "Courage") == 0) {
                	return true;
            	}
        	}
    	}
	}
	return false;
}

int TriSearch(struct data *curr){
	if(curr == NULL){
		return 0;
	}
	if(isTriforce(curr)){
		return 1;
	}
	else{
		int leftSearch = TriSearch(curr->left);
		if(leftSearch != NULL){
			return leftSearch;
		}
		return TriSearch(curr->right);
	}
}

int search(struct data *curr, int num){
	if(curr == NULL){
		return 0;
	}
	else{
		if(num < curr->num){
			return search(curr->left, num);
		}
		else if(num > curr->num){
			return search(curr->right, num);
		}
		if(num == curr->num){
			return 1;
		}
	}
}

int main(){
	int t;
	scanf("%d", &t);
	
	int key, num;
	char virtue[21];
	for(int i = 0; i < t; i++){
		scanf("%d", &key);
		if(key == 1){
			scanf("%d %s", &num, virtue);
			
			if(search(root, num) == 0){
				root = insert(root, num, virtue);
			
				if(strcmp(virtue, "Courage") == 0){
					courage++;
				}
				else if(strcmp(virtue, "Power") == 0){
					power++;
				}
				else if(strcmp(virtue, "Wisdom") == 0){
					wisdom++;
				}
			
				printf("%d %d %d\n", power, wisdom, courage);
			}
		}
		else if(key == 2){
			scanf("%d", &num);
			root = del(root, num, virtue);
			
			printf("%d\n", power+wisdom+courage);
			
		}
		else if(key == 3){
			if(TriSearch(root) == 1){
				printf("May your courage to seek wisdom grant you power!\n");
			}
		}
	}
	
	return 0;
}
