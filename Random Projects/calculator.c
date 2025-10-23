#include <stdio.h>
#include <stdlib.h>

int main()
{
    char calc;
    double a, b;
    while(1) {
        printf("Pick an operator (+, -, *, /)\n");
        printf("Exit press x\n");
        scanf("%c", &calc);

        if(calc == 'x')
        exit(0);
        printf("Enter 2 numbers to operate: ");
        scanf("%lf %lf", &a, &b);
 
        // Using switch case we will differentiate
        // operations based on different operator
        switch (calc) {
 
        // For Addition
        case '+':
            printf("%.1lf + %.1lf = %.1lf\n", a, b, a + b);
            break;
 
        // For Subtraction
        case '-':
            printf("%.1lf - %.1lf = %.1lf\n", a, b, a - b);
            break;
 
        // For Multiplication  
        case '*':
            printf("%.1lf * %.1lf = %.1lf\n", a, b, a * b);
            break;
 
        // For Division
        case '/':
            printf("%.1lf / %.1lf = %.1lf\n", a, b, a / b);
            break;
 
        // If operator doesn't match any case constant
        default:
            printf(
                "Error! please write a valid operator\n");
        }
 
        printf("\n");
    }
}
