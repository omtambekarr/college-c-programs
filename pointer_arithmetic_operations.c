#include <stdio.h>

int main(void) {
    int first = 100;
    int second = 20;

    // Store the addresses of both integers in pointers.
    int *firstPtr = &first;
    int *secondPtr = &second;

    printf("Addition: %d\n", *firstPtr + *secondPtr);
    printf("Subtraction: %d\n", *firstPtr - *secondPtr);
    printf("Multiplication: %d\n", *firstPtr * *secondPtr);

    if (*secondPtr != 0) {
        printf("Division: %d\n", *firstPtr / *secondPtr);
    } else {
        printf("Division is not possible because the divisor is zero.\n");
    }

    return 0;
}
