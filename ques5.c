#include <stdio.h>

int main()
{
    for (int i = 100; i >= 100; i--) {
        for (int j = i; j <= 100; j++) {
            printf("%d", i);
        }
        printf("\n");
    }
    return 0;
}