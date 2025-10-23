#include <stdio.h>
#include <string.h>

int main()
{
    char str[1000];
    int yr;
    int price;
    int sum = 12;
    int total;
    printf("\t\t\t\t\tBlue's Car\n\t\t\t\t=========================\n");
    printf("\n");
    puts("Welcome to Blue's Car Price Simulator");
    puts("Today's Date : October 31th 2016");
    printf("\n");
    do{
    printf("Please input your car type [2..20] : ");
    scanf("%[^\n]", &str);
    }
    while(strlen(str) < 2 || strlen(str) > 20);
    do{
    printf("\n");
    puts("*we cannot buy 1 year old car :)");
    printf("Please input purchasing year of the car [2000-2014] : ");
    scanf("%d", &yr);
    }
    while(yr < 2000  || yr > 2014);
    do{
        printf("Please input price of the car when it was purchased in %d [100.000.000 - 300.000.000] : ", yr);
        scanf("%d", &price);
    }
    while(price < 100000000 || price > 300000000);

    printf("\t\t\t\t\tPlease wait......\n");
    printf("\n");
    printf("These are the info of your %s car with Rp. %d price\n", str, price);
    printf("\n");
    for(int i = yr; i < 2016; i++)
    {
        sum -= 2;
        if(sum < 4)
        {
            sum = 4;
        }
        price -= (price * sum/100);
        printf("In %d Car price = Rp. %d, because of %d%% Price reduction\n", i + 1, price, sum);
    }
        int old;
        old = 2016 - yr;
    if(old > 5)
        {
            printf("\nBefore selling, your car need maintenance");
        }
        else
        {
            printf("\nYour car condition still ok");
        }
    return 0;
}