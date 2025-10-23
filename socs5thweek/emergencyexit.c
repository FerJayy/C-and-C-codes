#include <stdio.h>

int a, b, c, res[500], count, logic1, logic2;
int main (){
    scanf("%d", &a); getchar();

    for (int i = 0; i < a; i++)
    {
        scanf("%d %d", &b, &c);
		 getchar();
        char d[b+5];

        scanf("%s", d); 
		getchar();

        logic1 = 0;
        logic2 = 0;
        count = 0;

        for (int j = 0; j < b; j++)
        {
            if (logic1 == 0)
            {
                if (d[j] == '1')
                {
                    logic1 = j + 1;
                }
            }
            if (d[j] == '1')
            {
                count++;
            }
        }

        for (int k = b-1; k > b-c-1; k--)
        {
            if (logic2 == 0)
            {
                if (d[k] == '1')
                {
                    logic2 = k + 1;
                }
            }
        }

        res[i] = 0;
        if (b <= c)
        {
            res[i] = 1; 
        }
        else if (count == 1)
        {
            res[i] = 0; 
        }
        else if (logic1 <= c && logic2 > b-c)
        {
            res[i] = 1; 
        }
        else
        {
            res[i] = 0; 
        }
    }

    for (int i = 0; i < a; i++)
    {
        if (res[i] == 1)
        {
            printf("Case #%d: Alive\n", i+1);
        } 
        else if(res[i]==0){
        	printf("Case #%d: Dead\n", i+1);
		}

}
return 0;
}