//Write a C program that includes variables, constants, and comments. Declare and use different data types (int, char, float) and display their values.

#include <stdio.h>
int main() 
{
    int age;                
    char ch;
    float height;          

    const int MAX_AGE = 120; 
    const float PI = 3.14;   

    age = 25;                
    ch = 'A';           
    height = 1.75;
    printf("Age: %d years\n", age);                     
    printf("Ch: %c\n", ch);                    
    printf("Height: %f meters\n", height);           
    printf("Max Age: %d years\n", MAX_AGE);     
    printf("Value of Pi: %f\n", PI);
 
    return 0; 
}

