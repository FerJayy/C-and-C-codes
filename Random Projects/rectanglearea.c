#include <stdio.h>

int main()
{
    int length;
    int width;
    printf("Enter the length and the width of the rectangle to calculate the area\n");
    scanf("%d %d", &length, &width);
    getchar();
    if(length == 0 || width == 0)
    {
        printf("Not a rectangle!");
    }
    // else if(width == 0)
    // {
    //     printf("Not a rectangle!");
    // }
    else
    { 
        printf("The area of the recangle is %d x %d = %d\n", length, width, length * width);
    }

    return 0;

}