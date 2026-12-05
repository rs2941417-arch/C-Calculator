#include <stdio.h>
#include <math.h>
// Function to calculate all the operations
float add(float num1, float num2);                // Function to add two numbers
float subtract(float num1, float num2);           // Function to subtract two numbers
float multiply(float num1, float num2);           // Function to multiply two numbers
float divide(float num1, float num2);             // Function to divide two numbers
float modulus(float num1, float num2);            // Function to calculate modulus of two numbers
// mathematical operations
float percent(float num1, float num2);            // Function to calculate percentage
float average(float num1, float num2);            // Function to calculate average of two numbers
long long factorial(int num);                     // Function to calculate factorial of a number

// main function
int main() 
{
    int choice;
    float num1, num2;
    int num;
    printf("Welcome to the Calculator!\n");
    printf("Select an operation:\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Modulus\n");
    printf("6. Percentage\n");
    printf("7. Average\n");
    printf("8. Factorial\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Enter first number: ");
            scanf("%f", &num1);
            printf("Enter second number: ");
            scanf("%f", &num2);
            printf("Result: %.2f\n", add(num1, num2));
            break;
        case 2:
            printf("Enter first number: ");
            scanf("%f", &num1);
            printf("Enter second number: ");
            scanf("%f", &num2);
            printf("Result: %.2f\n", subtract(num1, num2));
            break;
        case 3:
            printf("Enter first number: ");
            scanf("%f", &num1);
            printf("Enter second number: ");
            scanf("%f", &num2);
            printf("Result: %.2f\n", multiply(num1, num2));
            break;
        case 4:
            printf("Enter first number: ");
            scanf("%f", &num1);
            printf("Enter second number: ");
            scanf("%f", &num2);
            if (num2 != 0) {
                printf("Result: %.2f\n", divide(num1, num2));
            } else {
                printf("Error: Division by zero is not allowed.\n");
            }
            break;
        case 5:
            printf("Enter first number: ");
            scanf("%f", &num1);
            printf("Enter second number: ");
            scanf("%f", &num2);
            if ((int)num2 != 0) {
                printf("Result: %.0f\n", modulus(num1, num2));
            } else {
                printf("Error: Modulus by zero is not allowed.\n");
            }
            break;
        case 6:
            printf("Enter first number: ");
            scanf("%f", &num1);
            printf("Enter second number: ");
            scanf("%f", &num2);
            printf("Result: %.2f%%\n", percent(num1, num2));
            break;
        case 7:
            printf("Enter first number: ");
            scanf("%f", &num1);
            printf("Enter second number: ");
            scanf("%f", &num2);
            printf("Result: %.2f\n", average(num1, num2));
            break;
        case 8:
            printf("Enter a number: ");
            scanf("%d", &num);
            if (num >= 0) {
                printf("Result: %lld\n", factorial(num));
            } else {
                printf("Error: Factorial of a negative number is not defined.\n");
            }
            break;

        default:
            printf("Invalid choice. Please select a valid operation.\n");
    }

    return 0;
}

// Function definitions
float add(float num1, float num2) {
    return num1 + num2;
}

float subtract(float num1, float num2) {
    return num1 - num2;
}

float multiply(float num1, float num2) {
    return num1 * num2;
}

float divide(float num1, float num2) {
    return num1 / num2;
}

float modulus(float num1, float num2) {
    return (int)num1 % (int)num2;
}

float percent(float num1, float num2) {
    return (num1 * num2) / 100.0;
}

float average(float num1, float num2) {
    return (num1 + num2) / 2.0;
}

long long factorial(int n) {
    if (n == 0) {
        return 1;
    } else {
        return n * factorial(n - 1);
    }
}
