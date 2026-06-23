#include <stdio.h>
int main()
{
	printf("--------------------------------------------\n");
	printf("   S I M P L E   C A L C U L A T O R\n");
	printf("--------------------------------------------\n");
	
//	Declaring Variables

	int first;
	int second;
	int operation;
	int result;
	
//	The program for the CALCULATOR


	printf("Enter the First Number: ");
	scanf("%d",&first);
	printf("Enter the Second Number: ");
	scanf("%d",&second);
	printf("The numbers you entered are : %d and %d\n", first, second);
	printf("Choose the operation you want to perform on the given numbers from the choices given below -\n");
	printf("1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n");
	printf("Enter the desired operation: ");
	scanf("%d",&operation);
	
	
//  Applying switch case

 
	switch(operation)
    {
        case 1:
            result = first + second;
            printf("Result after Addition: %d\n", result);
            break;

        case 2:
            result = first - second;
            printf("Result after Subtraction: %d\n", result);
            break;

        case 3:
            result = first * second;
            printf("Result after Multiplication: %d\n", result);
            break;

        case 4:
            if(second == 0)
            {
                printf("Error! Division by zero is not allowed.\n");
            }
            else
            {
                result = (float)first / second;
                printf("Result after Division: %.2f\n", result);
            }
            break;

        default:
            printf("Invalid operation selected.\n");
    }

    return 0;
}
