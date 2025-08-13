//Write a C program that stores 5 integers in a one-dimensional array and prints them. Extend this to handle a two-dimensional array (3x3 matrix) and calculate the sum of all elements.

#include <stdio.h>
int main() 
{
    int arr[5];
     
    printf("Enter 5 numbers:\n");
    for (int i=0; i<5; i++) 
	{
        printf("Numbers %d: ", i+1);
        scanf("%d", &arr[i]);
	}
	printf("\n");

    printf("You entered the following numbers: ");
    for (int i=0; i<5; i++) 
	{
        printf("%d ", arr[i]);
    }
    printf("\n");

// Two-dimensional array
     
	int matrix[3][3];
    int sum = 0; 
    
    printf("Enter numbers for a 3x3 matrix:\n");
    for (int i=0; i<3; i++) 
	{
        for (int j=0; j<3; j++) 
		{
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
            sum += matrix[i][j]; 
        }
    }
    
    printf("The 3x3 matrix is:\n");
    for (int i=0; i<3; i++)
	{
        for (int j=0; j<3; j++) 	
		{
            printf("%d ", matrix[i][j]);
        }
        printf("\n"); 
    }
    
    printf("The sum of all elements in the matrix is: %d\n", sum);
    
    return 0; 
}

