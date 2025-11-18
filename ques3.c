#include <stdio.h>
#include <string.h>

int main() {
    char num[100];
    int size, cpy;

    printf("Enter any three digit number : ");
    gets(num);

    size = strlen(num);

    if (size != 3) {
        printf("Enter only a three-digit number! ");
        return 0;
    }

    // strcpy(cpy, num);
    // int rev = strrev(cpy);


    for (int i = size - 1; i >= 0; i--) {
        int rev = num[i];
        printf("Revvres num : %d\n", rev);
    }

    return 0;
}