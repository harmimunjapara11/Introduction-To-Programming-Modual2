//Write a C program that defines a structure to store a student's details (name, roll number, and marks). Use an array of structures to store details of 3 students and print them.

#include<stdio.h>
#include<string.h>

struct student
{
	char name[100];
	int roll,gujrati,maths,english,hindi,science;
	
};

int main()
 {
 	
 	struct student A1[50];
 	
 	strcpy(A1[0].name,"Diya");
 	A1[0].roll = 1;
 	A1[0].gujrati = 75;
 	A1[0].maths = 67;
 	A1[0].english = 59;
 	A1[0].hindi = 58;
 	A1[0].science = 83;
 	
 	printf("Name is :%s\n",A1[0].name);
 	printf("Roll No is :%d\n",A1[0].roll);
 	printf("gujrati marks is :%d\n",A1[0].gujrati);
 	printf("maths marks is :%d\n",A1[0].maths);
 	printf("english marks is :%d\n",A1[0].english);
 	printf("hindi marks is :%d\n",A1[0].hindi);
 	printf("science marks is :%d\n",A1[0].science);
 	
 	printf("\n");
	
	strcpy(A1[1].name,"Disha");
 	A1[1].roll = 2;
 	A1[1].gujrati = 53;
 	A1[1].maths = 56;
 	A1[1].english = 74;
 	A1[1].hindi = 68;
 	A1[1].science = 47;
 	
 	printf("Name is :%s\n",A1[1].name);
 	printf("Roll No is :%d\n",A1[1].roll);
 	printf("gujrati marks is :%d\n",A1[1].gujrati);
 	printf("maths marks is :%d\n",A1[1].maths);
 	printf("english marks is :%d\n",A1[1].english);
 	printf("hindi marks is :%d\n",A1[1].hindi);
 	printf("science marks is :%d\n",A1[1].science);
 	
 	printf("\n"); 
 	
 	strcpy(A1[2].name,"Nisha");
 	A1[2].roll = 2;
 	A1[2].gujrati = 58;
 	A1[2].maths = 65;
 	A1[2].english = 54;
 	A1[2].hindi = 83;
 	A1[2].science = 72;
 	
 	printf("Name is :%s\n",A1[2].name);
 	printf("Roll No is :%d\n",A1[2].roll);
 	printf("gujrati marks is :%d\n",A1[2].gujrati);
 	printf("maths marks is :%d\n",A1[2].maths);
 	printf("english marks is :%d\n",A1[2].english);
 	printf("hindi marks is :%d\n",A1[2].hindi);
 	printf("science marks is :%d\n",A1[2].science);
 	
 	printf("\n");
}

