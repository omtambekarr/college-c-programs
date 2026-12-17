#include <stdio.h>

int main(void) {
    int number = 25;

    // A single pointer stores the address of number.
    int *ptr = &number;

    // A double pointer stores the address of another pointer.
    int **doublePtr = &ptr;

    printf("Original value: %d\n", number);
    printf("Value using single pointer (*ptr): %d\n", *ptr);
    printf("Value using double pointer (**doublePtr): %d\n", **doublePtr);

    // Update number through the double pointer.
    **doublePtr = 75;
    printf("Updated value: %d\n", number);

    return 0;
}
