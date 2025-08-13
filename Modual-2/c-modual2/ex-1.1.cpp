//" Write a C program that acts as a simple calculator. The program should take two numbers and an operator as input from the user and perform the respective operation (addition, subtraction, multiplication, division, or modulus) using operators.
//"Challenge: Extend the program to handle invalid operator inputs.


#include <stdio.h>
int main() 
{
    int num1, num2, result;
    char op;
    
    printf("Enter first number: ");
    scanf("%d", &num1);
    
    printf("Enter second number: ");
    scanf("%d", &num2);
    
    printf("Enter an operator (+, -, *, /, %%): ");
    scanf(" %c", &op); 
    
    switch (op)
	{
        case '+':
            result = num1 + num2;
            printf("%d + %d = %d\n", num1, num2, result);
            break;
            
        case '-':
            result = num1 - num2;
            printf("%d - %d = %d\n", num1, num2, result);
            break;
            
		case '*':
            result = num1 * num2;
            printf("%d * %d = %d\n", num1, num2, result);
            break;
            

        case '/':
            result = num1 / num2;
            printf("%d / %d = %d\n", num1, num2, result);
            break;
            
        case '%':
                result = (int)num1 % (int)num2;
                printf("%d %% %d = %d\n", (int)num1, (int)num2, result);
            break;
        
		default:
            printf("Error: Invalid operator.\n");
            break;
    }
    return 0;
}




