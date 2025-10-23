#include <stdio.h>
#include <string.h>

int main() {
    int n;
    char str[101][101];
    scanf("%d", &n); getchar();

    for (int i = 0; i < n; i++) {
        scanf("%s", str[i]);
        int len = strlen(str[i]);

        for (int j = 0; j < len; j++) {
            if (str[i][j] == 'c') {
                if (j < len - 1 && str[i][j + 1] == 'h') {
                    for (int k = j + 1; k < len; k++) {
                        str[i][k] = str[i][k + 1];
                    }
                    len--;  
                } else if (j == len - 1 || str[i][j + 1] == 'a' || str[i][j + 1] == 'o' || str[i][j + 1] == 'u' || 
                          !(str[i][j + 1] == 'a' || str[i][j + 1] == 'e' || str[i][j + 1] == 'i' || str[i][j + 1] == 'o' || str[i][j + 1] == 'u' || str[i][j + 1] == 'h' || str[i][j + 1] == 'y')) {
                    str[i][j] = 'k';
                } else if (str[i][j + 1] == 'e' || str[i][j + 1] == 'i' || str[i][j + 1] == 'y') {
                    str[i][j] = 's';
                }
            }
        }
        
        printf("%s\n", str[i]);
    }

    return 0;
}
