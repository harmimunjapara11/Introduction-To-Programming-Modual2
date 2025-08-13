/*" Write a C program that takes three numbers from the user and determines: o The largest number. o The smallest number. 
 Challenge: Solve the problem using both if-else and switch-case statements.*/

#include <stdio.h>
int main() 
{
    int num1, num2, num3 ,largest, smallest;
    
    printf("Enter the number 1 :");
	scanf("%d",&num1);
	printf("Enter the number 2 :");
	scanf("%d",&num2);
	printf("Enter the number 3 :");
	scanf("%d",&num3);
    
    
    if (num1 >= num2 && num1 >= num3) 
	{
        largest = num1;
    } 
	else if (num2 >= num1 && num2 >= num3) 
	{
        largest = num2;
    } 
	else 
	{
        largest = num3;
    }
   
    if (num1 <= num2 && num1 <= num3) 
	{
        smallest = num1;
    } 
	else if (num2 <= num1 && num2 <= num3) 
	{
        smallest = num2;
    } 
	else 
	{
        smallest = num3;
    }
    printf("Largest number: %d\n", largest);
    printf("Smallest number: %d\n", smallest);
    
    return 0;
}

//switch-case

//#include <stdio.h>
//int main() 
//{
//    int num1, num2, num3, largest, smallest;
//    
//    printf("Enter the number 1 :");
//	scanf("%d",&num1);
//	printf("Enter the number 2 :");
//	scanf("%d",&num2);
//	printf("Enter the number 3 :");
//	scanf("%d",&num3);
//    
//    // largest number
//    int largestnum = (num1 >= num2 && num1 >= num3) ? 1 : 
//                    (num2 >= num1 && num2 >= num3) ? 2 : 3;
//    
//    switch(largestnum) 
//	{
//        case 1: largest = num1; 
//		break;
//		
//        case 2: largest = num2; 
//		break;
//        
//		case 3: largest = num3; 
//		break;
//    }
//    
//    //  smallest number
//    int smallestnum = (num1 <= num2 && num1 <= num3) ? 1 : 
//                      (num2 <= num1 && num2 <= num3) ? 2 : 3;
//                            
//    switch(smallestnum) 
//	{
//        case 1: smallest = num1;
//	    break;
//	    
//        case 2: smallest = num2;
//		break;
//		
//        case 3: smallest = num3; 
//		break;
//    }
//    
//    printf("Largest number: %d\n", largest);
//    printf("Smallest number: %d\n", smallest);
//    
//    return 0;
//}

