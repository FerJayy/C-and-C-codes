#include <stdio.h>
#include <string.h>
#include <stdbool.h>

bool sameFreq(int* distChar){
    int pivot;
    int i;
    for (i = 0; i < 26; i++) {
        if (distChar[i] > 0) {
            pivot = distChar[i];
            break;
        }
    }

    for (int j = i + 1; j < 26; j++)
        if (distChar[j] > 0 && distChar[j] != pivot)
            return false;
 
    return true;
}

void removal(char* text, int testCase){
    int len = strlen(text);
    int distChar[26]={0};
    for (int i = 0; i < len; i++)
    {
        distChar[text[i]-'a']++;
    }

    if (sameFreq(distChar))
    {
        printf("Case #%d: N/A\n",testCase);
        return;
    }

    for (char i = 0; i <= 26 ; i++)
    {
        if(distChar[i]>0){
            int temp=distChar[i];
            distChar[i]=0;
            if (sameFreq(distChar))
            {
                printf("Case #%d: %c\n",testCase,i+'a');
                return;
            }
            distChar[i]=temp;
        }
        
    }
    printf("Case #%d: N/A\n",testCase);
}

int main()
{
    int t;scanf("%d",&t);
    for (int i = 0; i < t; i++)
    {
        char text[10001]={0};
        scanf("%s",text);getchar();
        removal(text,i+1);
    }
}
