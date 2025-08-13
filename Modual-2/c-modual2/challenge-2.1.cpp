// Pascal triangle using loops

#include <stdio.h>

int factorial(int n) 
{
    int result = 1;
    for (int i = 2; i <= n; i++)
    
    result *= i;
   	return result;
}

int binomialCoefficient(int n, int k) 
{
    return factorial(n) / (factorial(k) * factorial(n - k));
}

int main() 
{
    int n;

    printf("Enter the number of rows: ");
    scanf("%d", &n);

    printf("Pascal's Triangle using loops:\n");
    for (int i = 0; i < n; i++) 
	{
        
        for (int space = 0; space < n - i - 1; space++)
        {
        	printf("  ");
		}

        for (int j = 0; j <= i; j++)
        {
        	printf("%4d", binomialCoefficient(i, j));

		}
        printf("\n");
    }

    return 0;
}
