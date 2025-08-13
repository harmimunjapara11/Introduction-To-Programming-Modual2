//Write a C program to create a file, write a string into it, close the file, then open the file again to read and display its contents.

#include<stdio.h>
int main()
{
	FILE *fptr;
	fptr = fopen("file.txt","w");
	
	char word[1000];
	char ch;
	printf("Enter words :\n");
	fgets(word,1000,stdin);
	puts(word);
	
	fprintf(fptr,"%s",word);
	fclose(fptr);
	                                                                                                    
	fptr=fopen("file.txt","r");
	while(ch!=EOF)
	{
		printf("%c",ch);
		ch=fgetc(fptr);
		
	}
	fclose(fptr);
	
	return 0;
}

