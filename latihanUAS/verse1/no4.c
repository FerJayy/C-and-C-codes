#include <stdio.h>

int fraktal(int x)
{
    int i;
    int count = 0;

    if (x <= 0)
    {
        return count;
    }
    else
    {
        count += fraktal(x-2);
        for(i = 1; i <= x; i++)
        {
            count++;
        }
        count += fraktal(x-1);
    }

    return count;
}

int main()
{
    int x;
    int count;
    scanf("%d", &x);
    count = fraktal(x);
    printf("%d\n", count);

    return 0;
}
