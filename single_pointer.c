#include <stdio.h>

int main(void) {
    int number = 25;

    // A single pointer stores the address of a variable.
    int *ptr = &number;

    printf("Value of number: %d\n", number);
    printf("Address of number: %p\n", (void *)&number);
    printf("Value stored in ptr: %p\n", (void *)ptr);
    printf("Value accessed using *ptr: %d\n", *ptr);

    // Change the original variable through the pointer.
    *ptr = 50;
    printf("Updated number: %d\n", number);

    return 0;
}
