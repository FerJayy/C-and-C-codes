#include <stdio.h>
#include <string.h>
int main()
{
    FILE *test;
    test = fopen("testdata.in", "r");
    int t;
    long long int n;
    long long int a, b;
    long long int count;
    long long int thunder;
    char binary[10001];
    fscanf(test, "%d\n", &t); 
    for(int i = 0; i < t; i++)
    {
        fscanf(test, "%lld %lld %lld\n", &n, &a, &b);
        fscanf(test, "%s\n", binary);
        count = 0;
        thunder = 0;
        for(int j = 0; j <= n; j++)
        {
            if(j == n)
            {
                if(count >= a && count <= b)
                {
                thunder++;
                }
                break;
            }
            if(binary[j] == '1')
            {
                count++;
            }
            else
            {
                if(count >= a && count <= b)
                {
                thunder++;
                }
                count = 0;
            }

        }
        printf("Case #%d: ", i + 1);
        printf("%lld\n", thunder);
    }
    

    fclose(test);
    return 0;
}