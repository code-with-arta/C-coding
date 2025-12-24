#include <stdio.h>
#include <stdlib.h>

void calculate(int x, int y, int *sum, int *product);
void swap(int *a, int *b);

int main() {

    int num1 = 5;
    int num2 = 10;

    printf("This is before our swap\n");
    printf("This is num1:%d and this is num2:%d\n", num1, num2);

    swap(&num1, &num2);

    printf("This is after our swap\n");
    printf("This is num1:%d and this is num2:%d\n", num1, num2);

    int sum, product;

    calculate(num1, num2, &sum, &product);

    printf("This is result\n");
    printf("Sum: %d\n", sum);
    printf("Product: %d\n", product);


    return 0;
}

void calculate(int x, int y, int *sum, int *product) {
    *sum = x + y;
    *product = x * y;
}

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}