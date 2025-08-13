/*"Write a C program that calculates the factorial of a given number using a function."
 Challenge: Implement both an iterative and a recursive version of the factorial function and compare their performance for large numbers.*/

#include <stdio.h>
int fact_iter(int n);
int fact_rec(int n);

int main()  
{
    int number;
    
    printf("Enter Number : ");
    scanf("%d", &number);

    int iter = fact_iter(number);
    int rec = fact_rec(number);

    printf("\nFactorial of %d (Iterative): %d\n", number, iter);
    printf("Factorial of %d (Recursive): %d\n", number, rec);

    return 0;
}

int fact_iter(int n)
 {
    int result = 1;
    for (int i = 2; i <= n; ++i) 
	{
        result *= i;
    }
    return result;
}

int fact_rec(int n) 
{
    if (n == 0 || n == 1)
    {
    	 return 1;
	}
	return n*fact_rec(n-1);
}


