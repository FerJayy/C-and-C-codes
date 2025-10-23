#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

#define ALPHABET_SIZE 26
#define CHAR_TO_INDEX(c) ((int)c - (int)'a')
struct TrieNode{
	struct TrieNode *kids[ALPHABET_SIZE];
	bool endOfWord;
	char *desc;
}*root = NULL;
struct TrieNode *createNode(){
	struct TrieNode *node = (struct TrieNode*)malloc(sizeof(struct TrieNode));
	node->endOfWord = false;
	node->desc = NULL;
	
	int i;
	for(i = 0; i < ALPHABET_SIZE; i++){
		node->kids[i] = NULL;
	}
	
	return node;
}
void insert(const char *word, const char *desc){
	if(root == NULL){
		root = createNode();
	}

	struct TrieNode *temp = root;
	int i;
	for(i = 0; i < strlen(word); i++){
		int index = CHAR_TO_INDEX(word[i]);
		
		if(!temp->kids[index]){
			temp->kids[index] = createNode();
		}
		temp = temp->kids[index];
	}
	if(temp->endOfWord){
		free(temp->desc);
		temp->desc = strdup(desc);
		printf("Succesfully updated a slang word.\n");
		printf("Press enter to continue...");
		getchar();
		puts("");
	}
	else{
		temp->endOfWord = true;
		free(temp->desc);
		temp->desc = strdup(desc);
		printf("Succesfully released a new slang word.\n");
		printf("Press enter to continue...");
		getchar();
		puts("");
	}	
}
bool search(const char *word){
	if(root == NULL){
		root = createNode();
	}
	
	struct TrieNode *temp = root;
	int i;
	for(i = 0; i < strlen(word); i++){
		int index = CHAR_TO_INDEX(word[i]);
		
		if(!temp->kids[index]){
			return false;
		}
		temp = temp->kids[index];
	}
	if(temp != NULL && temp->endOfWord){
		printf("Slang word : %s\n", word);
		printf("Description : %s\n", temp->desc);
		return true;
	}
	return false;
}
int counter = 1;
void display(struct TrieNode *curr, char str[], int level){
	if(curr == NULL){
		return;
	}
	if(curr->endOfWord){
		str[level] = NULL;
		printf("%d. %s\n", counter, str);
		counter++;
	}
	
	int i;
	for(i = 0; i < ALPHABET_SIZE; i++){
		if(curr->kids[i]){
			str[level] = i + 'a';
			display(curr->kids[i], str, level+1);
		}
	}
}
void displayPrefix(struct TrieNode *curr, const char *prefix, char str[], int level){
	counter = 1;
	if (curr == NULL) {
        printf("Dictionary is Empty.\n");
        return;
    }
    const char *ori = prefix;
    while(*prefix){
        int index = CHAR_TO_INDEX(*prefix);
        if (!curr->kids[index]) {
            printf("There is no prefix \"%s\" in the dictionary.\n", ori);
            return;
        }
        str[level++] = *prefix;
        curr = curr->kids[index];
        prefix++;
    }
    str[level] = NULL;
    printf("Words that start with \"%s\":\n", str);
    display(curr, str, level);
}
void displayAll(struct TrieNode *curr, char str[], int level){
	counter = 1;
	if(curr == NULL){
		printf("There is no slang word yet in the dictionary.\n");
		return;
	}
	else{
		printf("List of all slang words in the dictionary:\n");
		display(curr, str, level);
	}
}
int main(){
	int menu;
	char word[100];
	char desc[256];
	char str[100];
	
	do{
		printf("Menu:\n");
		printf("1. Release a new slang word\n");
		printf("2. Search a slang word\n");
		printf("3. View all slang words starting with a certain prefix word\n");
		printf("4. View all slang words\n");
		printf("5. Exit\n");
		printf("Enter your choice: ");
		scanf("%d", &menu);
		fflush(stdin);
		puts("");
		
		if(menu == 1){
			do{
				printf("Input a new slang word [Must be more than 1 character and contains no spaces]: ");
				scanf(" %[^\n]", word);
				fflush(stdin);
			}
			while(strlen(word) <= 1 || strchr(word, ' '));
			do{
				printf("Input a new slang description [Must be more than 2 words]: ");
				scanf("%[^\n]", desc);
				fflush(stdin);
			}
			while(!strchr(desc, ' '));
			insert(word, desc);
		}
		else if(menu == 2){
			do{
				printf("Input a slang word to be searched [Must be more than 1 character and contains no spaces]: ");
				scanf(" %[^\n]", word);
				fflush(stdin);
			}
			while(strlen(word) <= 1 || strchr(word, ' '));
			if(!search(word)){
				printf("There is no word \"%s\" in the dictionary.\n", word);
			}
			puts("");
			printf("Press enter to continue...");
			getchar();
			puts("");
		}
		else if(menu == 3){
			printf("Input prefix to be searched: ");
			scanf("%s", word);
			displayPrefix(root, word, str, 0);
			printf("Press enter to continue...");
			getchar(); getchar();
			puts("");
		}
		else if(menu == 4){
			displayAll(root, str, 0);
			printf("Press enter to continue...");
			getchar();
			puts("");
		}
		else if(menu == 5){
			printf("Thank you... have a nice day :)\n");
		}
		else{
			printf("Invalid Choice.\n\n");
		}
	}
	while(menu != 5);
	
	return 0;
}
