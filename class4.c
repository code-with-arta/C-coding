#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int main() {


    int ages[6] = {13, 24, 6, 56, 91, 49};
    char name[50] = "ali";
    char name2[50];

    strcpy(name2, name);
    int len = strlen(name2);

    printf("%s\n", name);
    printf("%s\n", name2);
    printf("%d\n", len);


    return 0;
}