#include <stdio.h>
#include <string.h>

int main()
{
    int t;
    int n;
    int k;
    scanf("%d", &t);
    for(int i = 1; i <= t; i++)
    {
        scanf("%d%d", &n, &k);
        getchar();
        char str[101];
        scanf("%s", &str);
        getchar();
        int sum = 0;
        printf("Case #%d: ", i);
        for(int j = 0; j < n; j++)
        {
            sum = (str[j] - 'a' + k) % 26;
            switch(sum)
            {
                case 0 : 
                printf("a");
                break;
                case 1 :
                printf("b");
                break;
                case 2 :
                printf("c");
                break;
                case 3:
                printf("d");
                break;
                case 4:
                printf("e");
                break;
                case 5:
                printf("f");
                break;
                case 6:
                printf("g");
                break;
                case 7:
                printf("h");
                break;
                case 8:
                printf("i");
                break;
                case 9:
                printf("j");
                break;
                case 10 : 
                printf("k");
                break;
                case 11 :
                printf("l");
                break;
                case 12 :
                printf("m");
                break;
                case 13:
                printf("n");
                break;
                case 14:
                printf("o");
                break;
                case 15:
                printf("p");
                break;
                case 16:
                printf("q");
                break;
                case 17:
                printf("r");
                break;
                case 18:
                printf("s");
                break;
                case 19:
                printf("t");
                break;
                case 20:
                printf("u");
                break;
                case 21:
                printf("v");
                break;
                case 22:
                printf("w");
                break;
                case 23:
                printf("x");
                break;
                case 24:
                printf("y");
                break;
                case 25:
                printf("z");
                break;
                default:
                break;
            } 
        }
        printf("\n");
    }
    return 0;
}