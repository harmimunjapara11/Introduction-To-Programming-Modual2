 /* Sum of Array Elements " Write a C program that takes N numbers from the user and stores them in an array. The program should then calculate and display the sum of all array elements." 
 Challenge: Modify the program to also find the average of the numbers.*/

#include <stdio.h>
int main() 
{
    int a, sum = 0, average;

    printf("Enter the number of elements: ");
    scanf("%d", &a);

    int numbers[a];

    printf("Enter numbers:\n", a);
    for (int i = 0; i < a; i++) 
	{
        printf("Element is : ", i+1);
        scanf("%d", &numbers[i]);
        sum += numbers[i];  
    }

    average = sum/a;
    printf("\n");

    printf("Sum of the numbers: %d\n", sum);
    printf("Average of the numbers: %d\n", average);

    return 0;
}
