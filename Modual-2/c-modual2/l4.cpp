//Write a C program that accepts two integers from the user and performs arithmetic, relational, and logical operations on them. Display the results.


#include <stdio.h>
int main() 
{
    int num1, num2; 

    printf("Enter the num1: ");
    scanf("%d", &num1);
    printf("Enter thenum2: ");
    scanf("%d", &num2);


    printf("Arithmetic Operations:\n");
    
    printf("Addition: %d + %d = %d\n", num1, num2,(num1 + num2));
    printf("Subtraction: %d - %d = %d\n", num1, num2,(num1 - num2));
    printf("Multiplication: %d * %d = %d\n", num1, num2,(num1 * num2));
    printf("Division: %d / %d = %d\n", num1, num2, (num1 / num2));
    printf("Modulus: %d %% %d = %d\n", num1, num2, (num1 % num2));
    
    printf("\n");

    
    printf("Relational Operations:\n");
    
    printf("Ans is : %d\n",num1 < num2);
	printf("Ans is : %d\n",num1 > num2);
	printf("Ans is : %d\n",num1 <= num2);
	printf("Ans is : %d\n",num1 >= num2);
	printf("Ans is : %d\n",num1 == num2);
	printf("Ans is : %d\n",num1 != num2);
    
    printf("\n");
    
    
    printf("Logical Operations:\n");
    
    printf("Ans is : %d\n",num1 > num2 && num2 < num1);
	printf("Ans is : %d\n",num1 < num2 || num2 > num1);
	printf("Ans is : %d\n",!(num1 > num2 || num2 < num1));

    return 0; 
}

