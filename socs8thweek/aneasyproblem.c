#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    getchar();
    int a;
    int count1 = 0;
    // int count2 = 0;
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a);
        getchar();
        if(a == 1)
        {
            count1++;
        }
        // else if(a == 0)
        // {
        //     count2++;
        // }
    }
    if(count1!=0)
    {
        printf("not easy\n");
    }
    else
    {
        printf("easy\n");
    }
}