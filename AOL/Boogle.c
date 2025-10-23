#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

#define CHAR_TO_INDEX(c) ((int)c - (int)'a') //convert a character to an index. misalnya 'a' menjadi 0 dan 'b' jadi 1

typedef struct trie{
    struct trie *child[26]; //26 karena size alphabet a sampai z itu 26
    bool end; // akhir dari sebuah kata
    char *desc;
}trie;

trie *createNode(void){ //mengambil node atau membuat
    trie *node = (trie*)malloc(sizeof(trie));
    node->end = false; // end berarti false
    node->desc = NULL; //desc ke pointer NULL

    for(int i = 0; i < 26; i++)
    {
        node->child[i] = NULL;
    }
    return node;
}

void insert(trie *root, const char *key, const char *desc)
{
    trie *crawl = root; // menandakan memulai dari root trie
    for(int i = 0; i < strlen(key); i++)
    {
        int index = key[i] - 'a'; // membuat sebuah char menjadi angka atau index
        if(!crawl->child[index])
        {
            crawl->child[index] = createNode(); //kalau child gak ada maka membuat new node.
        }
        crawl = crawl->child[index];
    }
    crawl->end = true; // menandakan akhir atau end of node.
    free(crawl->desc);
    crawl->desc = strdup(desc);
}

bool search(trie *root, const char *key)
{
    trie *crawl = root;
    for(int i = 0; i < strlen(key); i++)// menggunakan length string dari key untuk looping sesuai panjang string.
    {
        int index = key[i] - 'a'; //char to index
        if(!crawl->child[index])
        {
            return false; // jika tidak ada child maka kata tidak ada di dalam trie.
        }
        crawl = crawl->child[index]; // memindahkan ke node selanjutnya
    }
    if(crawl != NULL && crawl->end)
    {
        printf("Slang word : %s\n", key);
        printf("Decsription : %s\n", crawl->desc);
        return true; //kalau di end flag true maka ada kata tersebut di trie.
    }
    return false; //ini berarti tidak ada di trie.
}
int counter = 1;
void display(trie *root, char str[], int level)
{
    if(root==NULL) 
    {
        return; // jika root tidak ada atau NULL maka return kosong.
    }
    if(root->end)
    {
        str[level] = '\0';
        printf("%d. %s\n", counter, str); //print kata yang berurutan.
        counter++;
    }
    for(int i = 0; i < 26; i++) //looping sesuai alphabet a-z.
    {
        if(root->child[i])
        {
            str[level] = i + 'a';
            display(root->child[i], str, level + 1);
        }
    }
}

    void displayPrefix(trie *root, const char *prefix, char str[], int level)
    {
        counter = 1;
        if(root==NULL)
        {
            printf("Dictionary is Empty.\n"); // jika trie empty maka print ini.
            return;
        }
        const char *original = prefix; // menyimpan prefix original.
        while(*prefix){
            int index = CHAR_TO_INDEX(*prefix); //convert char to index
            if(!root->child[index])
            {
                printf("There is no prefix \"%s\" in the dictionary.\n", original); // kalau prefixnya kosong berarti tidak ada di trie.
                return;
            }
            str[level++] = *prefix;
            root = root->child[index];
            prefix++; //menambah atau iterasi prefix yang berarti pindah ke char selanjutnya
        }
        str[level] = '\0';
        printf("Words that start with \"%s\":\n", str);
        display(root, str, level); //balik ke function display dengan prefix ynag ditentukan
    }
void displayAll(trie *root, char str[], int level)
{
    counter = 1;
	if(root == NULL){
		printf("There is no slang word yet in the dictionary.\n");
		return;
	}
	else{
		printf("List of all slang words in the dictionary:\n");
		display(root, str, level);
	}
}

// void freeTrie(trie *root)
// {
//     if(!root)
//     {
//         return;
//     }
//     for(int i = 0 ; i < 26; i++)
//     {
//         freeTrie(root->child[i]);
//     }
//     free(root->desc);
//     free(root);
// }


int main()
{
    trie *root = createNode();
    int menu;
    char word[100];
    char desc[300];
    char str[150];

    do {
        printf("\nMenu:\n");
        printf("1. Release a new slang word\n");
        printf("2. Search a slang word\n");
        printf("3. View all slang words starting with a certain prefix word\n");
        printf("4. View all slang words\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &menu);
        if(menu == 1)
        {
            printf("Input a new slang word [Must be more than 1 character and contains no space]: ");
                scanf("%s", word);
                if (strlen(word) > 1 && !strchr(word, ' '))  //sebuah kata harus lebih dari 1 huruf/char dan tidak boleh ada spasi
                {
                    printf("Input a new slang word description [Must be more than 2 words]: ");
                    scanf(" %[^\n]s", desc);
                    if (strlen(desc) > 1 && strchr(desc, ' ')) {
                        insert(root, word, desc);
                        printf("Successfully released new slang word.\n");
                    } else {
                        printf("\nInvalid description.\n");
                    }
                } 
                else 
                {
                    printf("\nInvalid slang word.\n");
                }
        }
        else if(menu == 2)
        {
            printf("Input a slang word to be searched [Must be more than 1 character and contains no space]: ");
                scanf("%s", word);
                if (strlen(word) > 1 && !strchr(word, ' ')) { //sebuah kata harus lebih dari 1 huruf/char dan tidak boleh ada spasi
                    if (!search(root, word)) {
                        printf("There is no word \"%s\" in the dictionary.\n", word);
                    }
                } else {
                    printf("\nInvalid slang word.\n");
                }
            
        }
        else if(menu == 3)
        {
            printf("Input a prefix to be searched: ");
            scanf("%s", word);
            displayPrefix(root, word, str, 0);
            printf("Press enter to continue...");
			getchar(); getchar();
			printf("\n");
        }
        else if(menu == 4)
        {
            displayAll(root, str, 0);
			printf("Press enter to continue...");
			getchar();
			printf("\n");
        }
        else if(menu == 5)
        {
            printf("Thank you... Have a nice day :)\n");
        }
        else
        {
            printf("Invalid Choice.\n\n");
        }
    } while(menu != 5);

    return 0;
}