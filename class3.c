#include <stdio.h>
#include <stdlib.h>


int main() {

    int age;

    printf("Please enter you age: ");
    scanf("%d", &age);

    while(age < 18) {
        printf("Please enter you age again: ");
        scanf("%d", &age);
        if(age >= 18) {
            printf("You can go to the club");
        } else {
            printf("You are underage\n");
        }
    }

    return 0;
}