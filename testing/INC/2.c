#include <stdio.h>

int main(){
    int days;
    int milk;
    int biscuit;
    scanf("%d %d %d", &days, &milk, &biscuit);
    int cal[days];
    for(int i = 0; i < days; i++)
    {
        scanf("%d", &cal[i]);

    }
    int max = cal[0];
    int count = 0;
    for(int j = 0; j < days; j++)
    {
         if(max < cal[j])
        {
            max = cal[j];
        }

        if(milk >= max)
        {
            milk = milk - max;
            count++;
        }
        else if(milk >= cal[j] && milk != 0)
        {
            milk -= cal[j];
            count++;
        }
    }
    printf("%d", count);
    

    return 0;
}