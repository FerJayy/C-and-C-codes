#include <stdio.h>
#include <string.h>

int main(){
    int n;
    char str[150][150];
    scanf("%d", &n); getchar();
    for(int i = 0; i < n; i++) {
        scanf("%s", str[i]); getchar();
        
        for(int j = 0; j < strlen(str[i]); j++) {

            if(str[i][j] == 'c') 
            {
                if(str[i][j+1] == 'e' || str[i][j+1] == 'i' || str[i][j+1] == 'y') {
                    str[i][j] = 's';
                }
                else if(str[i][j+1] == 'a' || str[i][j+1] == 'o' || str[i][j+1] == 'u') {
                    str[i][j] = 'k';
                }
            } else if(str[i][j] == 'c' && str[i][j+1] == 'h') 
            {
                str[i][j] = 'c';
                str[i][j+1] = '\0';
            }
        }
        
    }

    for(int k = 0 ; k < n ;k++){
        printf("%s\n", str[k]);
    }

    return 0;
}
