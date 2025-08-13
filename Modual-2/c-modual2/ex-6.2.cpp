/*Count Vowels and Consonants " Write a C program that takes a string from the user and counts the number of vowels and consonants in the string. " 
  Challenge: Extend the program to also count digits and special characters.*/

#include <stdio.h>

int main() 
{
    char str[500];
    int vowels = 0, consonants = 0, digits = 0, special = 0;
    int i = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);  

    while (str[i] != '\0') 
	{
        char ch = str[i];

        if (ch == 'A' || ch == 'a' || ch == 'E' || ch == 'e' || ch == 'I' || ch == 'i' || ch == 'O' || ch == 'o' || ch == 'U' || ch == 'u') 
			
		{
            vowels++;
    	}
    	
        else if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) 
		{
            consonants++;
        }
        
        else if (ch >= '0' && ch <= '9') 
		{
            digits++;
        }
        
        else if (ch != ' ' && ch != '\n') 
		{
            special++;
        }

        i++;
    }

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Special characters: %d\n", special);

    return 0;
}

