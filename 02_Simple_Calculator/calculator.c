#include <stdio.h>
#include <math.h>

//  ===== Function Prototypes =====
void print_menu();

double add(double a,double b);
double subtract(double a,double b);
double multiply(double a, double b);
double divide(double a, double b);
double modulus(double a, double b);
double power(double a,double b);

int main()
{
    int choice;
    double first, second, result;
    do
    {
        print_menu();
        scanf("%d", &choice);
        if (choice >= 1 && choice <= 6)
        {
            printf("\nPlease enter the first number: ");
            scanf("%lf", &first);

            printf("\nPlease enter the second number: ");
            scanf("%lf", &second);
        }
        
        switch (choice)
        {
        case 1: // Add
            result = add(first, second);
            break;
        case 2: // subtract
            result = subtract(first, second);
            break;
        case 3: // multiply
            result = multiply(first, second);
            break;
        case 4: // Divide
            result = divide(first, second);
            break;
        case 5: // Modulus
            result = modulus(first, second);
            break;
        case 6: // Power
            result = power(first, second);
            break;
        case 7: // exit
            printf("Exiting calculator... \n");
            break;

        default:
        
            printf("Invalid choice! Try again \n");
            break;
        }
        if (choice >=1 && choice <= 6 && !isnan (result) )
        {
            
            printf("\nResult of operation is: %.2lf", result);
             printf("\n \n");
        }
    } while (choice != 7);

    return 0;
}

// ===== Menu Print Function =====
void print_menu()
{
    printf("\nWelcome to Simple Calculator\n");
    printf("\nChoose one of the following options:");
    printf("\n1. Add");
    printf("\n2. Subtract");
    printf("\n3. Multiply");
    printf("\n4. Divide");
    printf("\n5. Modulus");
    printf("\n6. Power");
    printf("\n7. Exit");
    printf("\nNow,enter your choice: ");
}
// ===== Calculation Functions =====
double add(double a,double b)
{
    return a+b;
}
double subtract(double a,double b)
{
    return a-b;
}
double multiply(double a,double b)
{
    return a *b;
}
double divide(double a, double b)
{
    if ((b == 0))
    {
        fprintf(stderr, "Invalid Argument for Division\n");
        return NAN;
    }
    else
    {
        return a / b;
    }
}
double modulus(double a, double b)
{
    if ((b == 0))
    {
        fprintf(stderr, "Invalid Argument for Modulus\n");
        return NAN;
    }
    else
    {
        return fmod(a,b);
    }
}
double power (double a,double b)
{
    return pow(a,b);
}