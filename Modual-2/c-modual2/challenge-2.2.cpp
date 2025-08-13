// Pascal triangle using recursion

#include <stdio.h>

int binomialRecursive(int n, int k) 
{
    if (k == 0 || k == n)
        return 1;
    return binomialRecursive(n - 1, k - 1) + binomialRecursive(n - 1, k);
}

int main() 
{
    int n;

    printf("Enter the number of rows: ");
    scanf("%d", &n);

    printf("Pascal's Triangle using recursion:\n");
    for (int i = 0; i < n; i++) 
	{
        
        for (int space = 0; space < n - i - 1; space++)
            {
            	printf("  ");
			}

        for (int j = 0; j <= i; j++)
           {
           	 printf("%4d", binomialRecursive(i, j));
		   }

        printf("\n");
    }

    return 0;
}
