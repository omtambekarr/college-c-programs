#include <stdio.h>

int main() {
    int i;

    printf("FOR loop:\n");
    for (i = 1; i <= 5; i++) {
        printf("%d ", i);
    }

    printf("\n\nWHILE loop:\n");
    i = 1;
    while (i <= 5) {
        printf("%d ", i);
        i++;
    }

    printf("\n\nDO-WHILE loop:\n");
    i = 1;
    do {
        printf("%d ", i);
        i++;
    } while (i <= 5);

    printf("\n");
    return 0;
}
