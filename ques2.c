#include <stdio.h>

int main() {
    int nums[2];

    printf("Enter the first number: ");
    scanf("%d", &nums[0]);

    printf("Enter the second number: ");
    scanf("%d", &nums[1]);

    if (nums[0] < nums[1]) {
        printf("The smaller number is: %d", nums[0]);
    } else if (nums[1] < nums[0]) {
        printf("The smaller number is: %d", nums[1]);
    } else {
        printf("Both numbers are equal: %d", nums[0]);
    }

    return 0;
}