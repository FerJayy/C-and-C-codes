#include <stdio.h>
#include <math.h>

int main()
{
    float salary;
    float salaryover;
    int hour;
    printf("How many hours of work?\n");
    scanf("%d", &hour);
    getchar();
    if(hour <= 40)
    {
        salary = hour * 14.5;
        printf("The total salary is $%.2f\n", salary);

    }
    else if(hour > 40)
    {
        salary = 40 * 14.5;
        salaryover = salary + (hour - 40) * 17.4;
        printf("The total salary is $%.2f\n", salaryover);
    }

    return 0;
}
