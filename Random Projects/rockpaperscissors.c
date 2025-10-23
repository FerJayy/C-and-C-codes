#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>

int game(char you, char computer)
{
    
    //s = stone, p = paper, z = scissors
    if(you == computer)
    return -1;

    if(you == 's' && computer == 'p')
    return 0;

    else if(you == 'p' && computer == 's')
    return 1;

    if(you == 's' && computer == 'z')
    return 1;

    else if(you == 'z' && computer == 's')
    return 0;

    if(you == 'p' && computer == 'z')
    return 0;

    else if(you == 'z' && computer == 'p')
    return 1;

}

int main()
{
    int n;
    char you, computer, result;

    srand(time(NULL));

    n = rand() % 100;

    if (n < 33)
    {
        computer = 's';
    } 
    else if (n > 33 && n < 66)
    {
        computer = 'p';
    }
    else
    {
        computer = 'z';
    }
    printf("Enter s for STONE, p for PAPER, z for SCISSORS\n");

    scanf("%c", &you);
    getchar();

    result = game(you, computer);

    if(result == -1)
    {
        printf("Draw\n");
    }
    else if(result == 1)
    {
        printf("You WIN!\n");
    }
    else
    {
        printf("You lost!\n");
    }

    printf("You choose : %c and Computer choose : %c\n", you, computer);

    return 0;
}
