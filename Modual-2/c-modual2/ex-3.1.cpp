//Prime Number Check " Write a C program that checks whether a given number is a prime number or not using a for loop. ": Modify the program to print all prime numbers between 1 and a given number.
 

#include <stdio.h>

int main() 
{
    int num, i;

    printf("Enter Number : ");
    scanf("%d", &num);

    for (i = 2; i <= num / 2; i++) 
	{
        if (num % i == 0) 
		{
            printf("It is not a prime number.\n", num);
            return 0;
        }
    }
	printf("It is a prime number.\n", num);
	

    return 0;
}

