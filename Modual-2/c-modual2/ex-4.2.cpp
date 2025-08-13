/*Matrix Addition " Write a C program that accepts two 2x2 matrices from the user and adds them. Display the resultant matrix."
 Challenge: Extend the program to work with 3x3 matrices and matrix multiplication.*/


#include<stdio.h>
int main()
{
	int a[2][2],b[2][2],c[2][2];
	printf("This is Addition of matrix \n");
	
	printf("Enter the number for matrix 1 : \n");
	for(int i=0;i<=1;i++)
	{
		for (int j=0;j<=1;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	
	printf("Enter the number for matrix 2 : \n ");
	for(int i=0;i<2;i++)
	{
		for (int j=0;j<2;j++)
		{
			scanf("%d",&b[i][j]);
		}
	}
	
	printf("Addition of the Matrix is : \n");
	for(int i=0;i<2;i++)
	{
		for (int j=0;j<2;j++)
		{
			c[i][j]=a[i][j]+b[i][j];
			printf("%d\t",c[i][j]);
		}
		printf("\n");
	}
	
	
	int d[3][3],e[3][3],f[3][3];
	printf("This is Multiplication of Matrix \n");
	
	printf("Enter the number for matrix 1 : \n");
	for(int i=0;i<=2;i++)
	{
		for (int j=0;j<=2;j++)
		{
			scanf("%d",&d[i][j]);
		}
	}
	
	printf("Enter the number for matrix 2 : \n ");
	for(int i=0;i<=2;i++)
	{
		for (int j=0;j<=2;j++)
		{
			scanf("%d",&e[i][j]);
		}
	}
	printf("Multiplication of the Matrix is : \n");
	for(int i=0;i<=2;i++)
	{
		for (int j=0;j<=2;j++)
		{
			f[i][j]=d[i][j]*e[i][j];
			printf("%d\t",f[i][j]);
		}
		printf("\n");
	}
	return 0;
}
