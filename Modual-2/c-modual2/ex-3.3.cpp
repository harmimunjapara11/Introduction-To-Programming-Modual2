//Sum of Digits " Write a C program that takes an integer from the user and calculates the sum of its digits using a while loop. " Challenge: Extend the program to reverse the digits of the number.

#include <stdio.h>
int main() 
{
    int num,digit,sum=0,reverse=0;
    
    printf("Enter numbers: ");
    scanf("%d", &num);
    
    int originalNumber = num;
    
    while (num != 0) 
	{
        digit = num % 10; 
        sum += digit;        
        reverse = reverse * 10 + digit; 
        num /= 10;        
    }
   
    printf("Sum of digits is: %d\n", originalNumber, sum);
    printf("Reverse number is: %d\n", reverse);
    
    return 0;
}

