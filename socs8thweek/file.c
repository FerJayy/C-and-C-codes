#include <stdio.h>
#include <string.h>

typedef struct {
    char short_word[51];
    char original_word[51];
} WordPair;

void translate_sentence(WordPair *word_pairs, int num_word_pairs, char *sentence) {
    char *token = strtok(sentence, " ");
    while (token != NULL) {
        int found = 0;
        for (int i = 0; i < num_word_pairs; i++) {
            if (strcmp(token, word_pairs[i].short_word) == 0) {
                printf("%s ", word_pairs[i].original_word);
                found = 1;
                break;
            }
        }
        if (!found) {
            printf("%s ", token);
        }
        token = strtok(NULL, " ");
    }
}

int main() {
    int tc, test;
    WordPair word_pairs[101];
    char sentence[101];
    
    FILE *p;
    p = fopen("testdata.in", "r");
    
    fscanf(p, "%d\n", &tc);
    for(int i=0; i<tc; i++){
        char fake[51], real[51];
        fscanf(p, "%[^#]#%s\n", fake, real);
        strcpy(word_pairs[i].short_word, fake);
        strcpy(word_pairs[i].original_word, real);
    }
    fscanf(p, "%d\n", &test);
    for(int j=0; j<test; j++){
        fscanf(p, "%[^\n]\n", sentence);
		printf("Case #%d:\n", j+1);
        translate_sentence(word_pairs, tc, sentence);
        printf("\n");
    }
    fclose(p);
}