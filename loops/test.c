#include <stdio.h>
int main()
{
int n;
scanf("%d", &n);
getchar();
int kemungkinan = (1 << n) - 1;
printf("%d\n", kemungkinan);
return 0;
}