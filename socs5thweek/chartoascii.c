#include <stdio.h>
#include <string.h>

int main(){
    int t;
    char s[1001];
    
    scanf("%d", &t); getchar();
    for(int i = 1; i <= t; i ++)
    {
        scanf("%s", &s); getchar();
        int length = strlen(s);
        printf("Case %d: ", i);
        for(int j = 0; j < length; j++)
        {
            if(j == length-1)
            {
                printf("%d\n", s[j]);
            }
            else{
                printf("%d-", s[j]); 
            }
        }
    }
 return 0;   
}
