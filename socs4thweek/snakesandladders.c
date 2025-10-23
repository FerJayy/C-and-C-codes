#include <stdio.h>

int main(){
    double t, position = 0, a;
    scanf("%lf", &t);
    for(int i = 1; i <= t; i++)
    {
        scanf("%lf", &a); getchar();
        position += a;

        if(position == 9)
        {
            position = 21;
        }
        else if(position == 33)
        {
            position = 42;
        }
        else if (position == 76)
        {
            position = 92;
        }
        else if (position == 53)
        {
            position = 37;
        }
        else if (position == 80)
        {
            position = 59;
        }
        else if (position == 97)
        {
            position = 88;
        }
    }
    printf("%.0lf\n", position);
    return 0;
}