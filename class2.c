#include <stdio.h>
#include <stdlib.h>


int main() {


    int age;

    printf("Please enter you age: ");
    scanf("%d", &age);

    if(age >= 18) {
        printf("You are an adult.\n");
    } else if(age > 0) {
        printf("You are underage.\n");
    } else {
        printf("Invalid age input.\n");
    }

    int day;

    printf("Please enter a day number (1-7): ");
    scanf("%d", &day);

    switch(day) {
        case 1:
            printf("Shanben\n");
            break;
        case 2:
            printf("Yekshanbe\n");
            break;
        case 3:
            printf("Doshanbe\n");
            break;
        case 4:
            printf("Seshanbe\n");
            break;
        case 5:
            printf("Chaharshanbe\n");
            break;
        case 6:
            printf("Panjshanbe\n");
            break;
        case 7:
            printf("Jom'e\n");
            break;
        default:
            printf("Dadash hich kodom az ina nabod");
            break;
    }

    // variable logic
    // ==
    // !=
    // < > 
    // <=
    // >=
    // && and
    // || or

    if(age == 18 && age > 18) {
        printf("You are an adult.\n");
    } else if(age > 0) {
        printf("You are underage.\n");
    } else {
        printf("Invalid age input.\n");
    }
    

    return 0;
}