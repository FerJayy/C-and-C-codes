#include <stdio.h>
#include <string.h>

int main()
{
   int t;
   scanf("%d", &t); getchar();
   for(int i = 1; i <= t; i++)
   { 
     char string[10001];
     scanf("%s", &string); getchar();
     int length = strlen(string);
     int d;
     scanf("%d", &d); getchar();
     if (d==0)
        {
            printf("Case #%d: %s\n",i,string);
            continue;
        }
     char a[1001][1001];
     for(int j = 0; j < d; j++)
     {
        scanf(" %c %c",&a[j][0],&a[j][1]);getchar();
     }
     for(int l = 0; l < length; l++)
     {
         for (int k = 0; k < d; k++)
            {
                if (string[l]==a[k][0])
                {
                    string[l]=a[k][1];
                }
            }
            
        }
        printf("Case #%d: %s\n",i,string);
     }
   

    return 0;
}
