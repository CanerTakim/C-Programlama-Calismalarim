#include <stdio.h>
#include <stdlib.h>

int main() {
    int i, j;

    for (i = 1; i <= 10; i++) {
        printf("i=%2d: ", i);
        for (j = 1; j <= 10; j++) {
            printf("%5d", i * j);
        }
        printf("\n");
    }

    return 0;
}
