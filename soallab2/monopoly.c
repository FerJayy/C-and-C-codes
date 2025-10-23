#include <stdio.h>

int main(){
    long long int t, position = 0, a;
    scanf("%lld", &t);
    for(int i = 1; i <= t; i++)
    {
        scanf("%lld", &a); getchar();
        position += a;
        if(position == 12)
        {
            position = 28;
        }
        else if(position == 35)
        {
            position = 7;
        }
        else if (position == 30)
        {
            position = 10;
        }
        else if(position >=40)
        {
            position = position - 40;
        }
    }
    printf("%lld\n", position);
    return 0;
}
