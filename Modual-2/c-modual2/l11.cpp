//Write a C program that takes two strings from the user and concatenates them using strcat(). Display the concatenated string and its length using strlen().

#include <stdio.h>
#include <string.h>
int main() 
{
    char str1[100], str2[100]; 
    char result[200];          

    printf("Enter the first string: ");
    scanf("%s",str1);
	printf("Length is : %d\n",strlen(str1));

    printf("Enter the second string: ");
    scanf("%s",str2);
	printf("Length is : %d\n",strlen(str2));

    strcpy(result, str1); 
    strcat(result, str2); 

    printf("Concatenated string: %s\n", result);
    printf("Length of concatenated string: %d\n", strlen(result));
    
    return 0;
}

