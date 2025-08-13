//Write a C program that calculates the factorial of a number using a function. Include function declaration, definition, and call.

#include<stdio.h>
int fact(int num);
int main()
{
	int num;
	printf("Enter your number :");
	scanf("%d",&num);
	
	printf("The factorial num is :%d\n",fact(num));
	return 0;
}


int fact(int num)
{
	if(num == 0)
	{
		return 1;
	}
	int factnm1 = fact(num - 1);
	int factn = factnm1 * num ;
	
	return factn;
}

