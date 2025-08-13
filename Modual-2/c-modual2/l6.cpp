//Write a C program to print numbers from 1 to 10 using all three types of loops (while, for, do-while).

#include <stdio.h>
int main() 
{
	
	 //  for loop
    printf("for loop:\n");
    for (int i = 1; i <= 10; i++) 
	{
        printf("%d ",i);
    }
    printf("\n");
    
    
    // while loop
    printf("while loop:\n");
    int i = 1;
    while (i <= 10) 
	{
        printf("%d ",i);
        i++;
    }
    printf("\n");
    
   
    // do-while loop
    printf("do-while loop:\n");
    int k = 1;
    do {
        printf("%d ",k);
        k++;
      } while (k <= 10);
    printf("\n");
    
    return 0;
}
