//Write a C program that counts the number of words in a sentence entered by the user." Challenge: Modify the program to find the longest word in the sentence.

#include <stdio.h>
int main() 
{
	int i = 0;
    char string[200];
    int count = 0;
    int length = 0;
    int max_length = 0;
    char longest_word[50];

    printf("Enter a sentence: ");
    fgets(string,200, stdin);

    for (i = 0; string[i] != '\0'; i++) 
    {
        if (string[i] != ' ' && string[i] != '\n') 
        {          
            length++;
        } 
        else 
        {
           if (length > 0) 
           {
                count++;

                if (length > max_length) 
                {
                    max_length = length;

                    
                    for (int k = 0; k < length; k++) 
                    {
                         longest_word[k] = string[i - length + k];
                    }
                    longest_word[length] = '\0';
                }
               length = 0;
           }  
       }
    }

    printf("Number of words: %d\n",count);
    printf("Longest word: %s\n", longest_word);

    return 0;
}
