#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

#define ALPHABET_SIZE 26
#define CHAR_TO_INDEX(c) ((int)c - (int)'a')

typedef struct TrieNode {
    struct TrieNode *children[ALPHABET_SIZE];
    bool isEndOfWord;
    char *description;
} TrieNode;

TrieNode *getNode(void) {
    TrieNode *pNode = (TrieNode *)malloc(sizeof(TrieNode));
    pNode->isEndOfWord = false;
    pNode->description = NULL;

    for (int i = 0; i < ALPHABET_SIZE; i++) {
        pNode->children[i] = NULL;
    }

    return pNode;
}

void insert(TrieNode *root, const char *key, const char *description) {
    TrieNode *pCrawl = root;
    for (int i = 0; i < strlen(key); i++) {
        int index = CHAR_TO_INDEX(key[i]);
        if (!pCrawl->children[index]) {
            pCrawl->children[index] = getNode();
        }
        pCrawl = pCrawl->children[index];
    }

    pCrawl->isEndOfWord = true;
    free(pCrawl->description);
    pCrawl->description = strdup(description);
}

bool search(TrieNode *root, const char *key) {
    TrieNode *pCrawl = root;
    for (int i = 0; i < strlen(key); i++) {
        int index = CHAR_TO_INDEX(key[i]);
        if (!pCrawl->children[index]) {
            return false;
        }
        pCrawl = pCrawl->children[index];
    }

    if (pCrawl != NULL && pCrawl->isEndOfWord) {
        printf("Slang word : %s\n", key);
        printf("Description : %s\n", pCrawl->description);
        return true;
    }

    return false;
}

void display(TrieNode *root, char str[], int level) {
    if (root->isEndOfWord) {
        str[level] = '\0';
        printf("%s - %s\n", str, root->description);
    }

    for (int i = 0; i < ALPHABET_SIZE; i++) {
        if (root->children[i]) {
            str[level] = i + 'a';
            display(root->children[i], str, level + 1);
        }
    }
}

void displayWithPrefix(TrieNode *root, const char *prefix, char str[], int level, int prefixLen) {
    if (level >= prefixLen) {
        if (root->isEndOfWord) {
            str[level] = '\0';
            printf("%s - %s\n", str, root->description);
        }
    }

    for (int i = 0; i < ALPHABET_SIZE; i++) {
        if (root->children[i]) {
            str[level] = i + 'a';
            displayWithPrefix(root->children[i], prefix, str, level + 1, prefixLen);
        }
    }
}

void freeTrie(TrieNode *root) {
    if (!root) return;
    for (int i = 0; i < ALPHABET_SIZE; i++) {
        freeTrie(root->children[i]);
    }
    free(root->description);
    free(root);
}

int main() {
    TrieNode *root = getNode();
    char choice;
    char word[100];
    char description[256];
    char str[100];

    do {
        printf("\nMenu:\n");
        printf("1. Release a new slang word\n");
        printf("2. Search a slang word\n");
        printf("3. View all slang words starting with a certain prefix word\n");
        printf("4. View all slang words\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf(" %c", &choice);

        switch (choice) {
            case '1':
                printf("Input a new slang word [Must be more than 1 character and contains no space]: ");
                scanf("%s", word);
                if (strlen(word) > 1 && !strchr(word, ' ')) {
                    printf("Input a new slang word description [Must be more than 2 words]: ");
                    scanf(" %[^\n]s", description);
                    if (strlen(description) > 1 && strchr(description, ' ')) {
                        insert(root, word, description);
                        printf("Successfully released new slang word.\n");
                    } else {
                        printf("Invalid description.\n");
                    }
                } else {
                    printf("Invalid slang word.\n");
                }
                break;
            case '2':
                printf("Input a slang word to be searched [Must be more than 1 character and contains no space]: ");
                scanf("%s", word);
                if (strlen(word) > 1 && !strchr(word, ' ')) {
                    if (!search(root, word)) {
                        printf("There is no word \"%s\" in the dictionary.\n", word);
                    }
                } else {
                    printf("Invalid slang word.\n");
                }
                break;
            case '3':
                printf("Input a prefix to be searched: ");
                scanf("%s", word);
                displayWithPrefix(root, word, str, 0, strlen(word));
                break;
            case '4':
                display(root, str, 0);
                break;
            case '5':
                printf("Thank you... Have a nice day :)\n");
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while (choice != '5');

    freeTrie(root);
    return 0;
}
