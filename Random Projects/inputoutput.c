#include <stdio.h>

int main()
{
    int age;
    char religion[500];
    char name[500];
    do
    {
        printf("Enter your name: ");
        scanf("%s", &name);
        getchar();

    } while(name<0);
    do
    {
        printf("Enter your age: ");
        scanf("%d", &age);
        getchar();

    } while(age<0);
    do
    {
        printf("Enter your religion: ");
        scanf("%s", &religion);
        getchar();

    } while(religion<0);

    printf("Saya adalah %s,", name);
    printf(" umur saya %d", age);
    printf(" dan saya beragama %s", religion);
    
    
    return 0;
}