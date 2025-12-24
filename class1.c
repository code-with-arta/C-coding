#include <stdio.h>
#include <stdlib.h>

int main() {

    // Ina Variable ha hastan
    int age = 21;
    float pi = 3.14;
    char name[50] = "Arta";

    printf("Hello World!\n");
    printf("My age is %d\n", age);
    printf("The number of pi is: %.2f\n", pi);
    printf("My name is: %s\n", name);
    printf("My name is %s and im %d years old and my fav number is %.2f\n", name, age, pi);


    int num1, num2, sum;

    printf("Enter the first number: ");
    scanf("%d", &num1);

    printf("Enter the second number: ");
    scanf("%d", &num2);

    sum = num1 + num2;
    printf("The sum of %d and %d is: %d\n", num1, num2, sum);



    return 0;
}