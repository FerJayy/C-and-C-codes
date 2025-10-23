#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
int main()
{
    int guess;
    int computer;

    srand(time(NULL));
    computer = rand() % 100;


    printf("You have 5 guesses!\n");
    printf("Input a number to guess\n");
    
    for(int j = 1; j <= 5; j++){
    scanf("%d", &guess);
    getchar();
    if(guess == computer)
    {
        printf("You guessed right!\n");
    }
    else if(guess < computer)
    {
        printf("You guessed wrong!\n");
        printf("Guess higher\n");
    }
    else if(guess > computer)
    {
        printf("You guessed wrong!\n");
        printf("Guess lower\n");
    }
        
    }
    printf("The random number is %d\n", computer);
    
    return 0;
}