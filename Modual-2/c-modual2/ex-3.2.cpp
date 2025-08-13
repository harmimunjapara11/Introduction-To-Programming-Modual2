//Multiplication Table " Write a C program that takes an integer input from the user and prints its multiplication table using a for loop. " Challenge: Allow the user to input the range of the multiplication table (e.g., from 1 to N).

#include <stdio.h>
int main() 
{
    int number,range;
    
    printf("Enter a number for the multiplication table: ");
    scanf("%d", &number);
    
    
    printf("Enter the range for the multiplication table: ");
    scanf("%d", &range);
    
 
    printf("Multiplication table for %d:\n",number);

    for (int i=1; i<=range; i++) 
	{
        printf("%d*%d = %d\n", number,i,number*i);
    }
    
    return 0;
}


