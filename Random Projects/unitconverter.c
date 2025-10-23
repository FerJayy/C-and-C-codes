#include <stdio.h>
#include <math.h>

int main()
{
    char temp;
    float num;


    //c as celcius, f as fahrenheit, r as reamur, k as kelvin
    
    printf("Pick a unit to convert(c, f, r, k)\n");

    scanf("%c", &temp);
    getchar();
    

    if(temp == 'c')
    {
        printf("Convert to?\n");
        scanf("%c", &temp);


        
        getchar();
        if(temp == 'f')
        {
            printf("enter the number of celcius\n");
            scanf("%f", &num);
            getchar();
            printf("%.2f Fahrenheit", num * 1.8 + 32);
        }

        if(temp == 'r')
        {
            printf("enter the number of celcius\n");
            scanf("%f", &num);
            getchar();
            printf("%.2f Reamur", num * 0.8);
        }

        if(temp == 'k')
        {
            printf("enter the number of celcius\n");
            scanf("%f", &num);
            getchar();
            printf("%.2f Kelvin", num + 273);
        }
        if(temp == 'c')
        {
            printf("Why would u change celcius to celcius lol?");
        }
    }
    else if (temp == 'r')
    {
        printf("Convert to?\n");
        scanf("%c", &temp);
        getchar();
        if(temp == 'f')
        {
            printf("enter the number of reamur\n");
            scanf("%f", &num);
            getchar();
            printf("%.2f Fahrenheit", num * 2.25 + 32);
        }

        if(temp == 'c')
        {
            printf("enter the number of reamur\n");
            scanf("%f", &num);
            getchar();
            printf("%.2f celcius", num * 1.25);
        }

        if(temp == 'k')
        {
            printf("enter the number of reamur\n");
            scanf("%f", &num);
            getchar();
            printf("%.2f Kelvin", num * 1.25 + 273);
        }
        if(temp == 'r')
        {
            printf("why would u change reamur to reamur smh");
        }

    }
    else if (temp == 'f')
    {
        printf("Convert to?\n");
        scanf("%c", &temp);
        getchar();
        if(temp == 'c')
        {
            printf("enter the number of fahrenheit\n");
            scanf("%f", &num);
            getchar();
            printf("%.2f Celsius", num - 32 * 0.56);
        }

        if(temp == 'r')
        {
            printf("enter the number of fahrenheit\n");
            scanf("%f", &num);
            getchar();
            printf("%.2f Reamur", num - 32 * 0.44);
        }

        if(temp == 'k')
        {
            printf("enter the number of fahrenheit\n");
            scanf("%f", &num);
            getchar();
            printf("%.2f Kelvin", num - 32 * 0.56 + 273);
        }
        if(temp == 'f')
        {
            printf("Bro stop why would anyone change fahrenheit to fahrenheit");
        }
    }
    else if (temp == 'k')
    {
        printf("Convert to?\n");
        scanf("%c", &temp);
        getchar();
        if(temp == 'f')
        {
            printf("enter the number of kelvin\n");
            scanf("%f", &num);
            getchar();
            printf("%.2f Fahrenheit", num - 273 * 1.8 + 32);
        }

        if(temp == 'c')
        {
            printf("enter the number of kelvin\n");
            scanf("%f", &num);
            getchar();
            printf("%.2f Celcius", num - 273);
        }

        if(temp == 'r')
        {
            printf("enter the number of kelvin\n");
            scanf("%f", &num);
            getchar();
            printf("%.2f Reamur", num - 273 * 0.8);
        }
        if(temp == 'k')
        {
            printf("why would anyone change kelvin to kelvin again");
        }
    }
    else
    {
        printf("not a unit of temperature!");
    }
    
    

    return 0;
}

// remember c as celcius, r as reamur, f as fahrenheit, k as kelvin