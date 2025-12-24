#include <stdio.h>
#include <stdlib.h>

void add(int a, int b, int *result);
void subtract(int a, int b, int *result);
void multiply(int a, int b, int *result);
void divide(int a, int b, float *result);

int main() {

    int num1, num2;
    int choice;
    int resultInt;
    float resultFloat;

    printf("========== Hello! This is a Simple C Calculator ==========\n");
    printf("1. Add\n");
    printf("2. Subtract\n");
    printf("3. Multiply\n");
    printf("4. Divide\n");
    printf("Choose an operator (1-4): ");
    scanf("%d", &choice);

    printf("Enter the first number: ");
    scanf("%d", &num1);

    printf("Enter the second number: ");
    scanf("%d", &num2);

    switch(choice) {
        case 1:
            add(num1, num2, &resultInt);
            printf("Result: %d\n", resultInt);
            break;
        case 2:
            subtract(num1, num2, &resultInt);
            printf("Result: %d\n", resultInt);
            break;
        case 3:
            multiply(num1, num2, &resultInt);
            printf("Result: %d\n", resultInt);
            break;
        case 4:
            if(num2 == 0) {
                printf("Error, divide by zero!");
            } else {
                divide(num1, num2, &resultFloat);
                printf("Result: %.2f", resultFloat);
            }
            break;
        default:
            printf("Invalid choice!");
    }


    return 0;
}

void add(int a, int b, int *result) {
    *result = a + b;
}

void subtract(int a, int b, int *result) {
    *result = a - b;
}

void multiply(int a, int b, int *result) {
    *result = a * b;
}

void divide(int a, int b, float *result) {
    *result = (float)a / b;
}