 /*" Write a C program that implements a simple number guessing game. The program should generate a random number between 1 and 100, and the user should guess the number within a limited number of attempts."
 Challenge: Provide hints to the user if the guessed number is too high or too low.*/
 
#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main()
{
    int num, guess;
    srand(time(NULL));
    num = rand() % 100 + 1;

    printf("I'm thinking of a number between 1 and 100.\n");

    do {
        printf("Guess the number: ");
        scanf("%d", &guess);

        if (num < guess) 
		{
            printf("Too high!\n");
        }
        else if (num > guess) 
		{
            printf("Too low!\n");
        }
        else 
		{
            break;
        }
    } while (num != guess);

    printf("Woohooo! You guessed it!\n");
    return 0;
}

