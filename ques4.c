#include <stdio.h>

int main()
{
    int num;

    printf("Enter the size of arrry : ");
    scanf("%d", &num);

    int array[num];
    int *arr = array;

    for (int i = 0; i < num; i++) {
        printf("Enter the element of array :");
        scanf("%d", &array[i]);
    }
    printf("\n");

    printf("Squre of all Element :\n");

    for (int i = 0; i < num; i++) {
        int squre = (array[i] * array[i]);
        printf("%d ", squre);
    }

    return 0;
}