#include <stdio.h>

int main() {
    int value = 25;
    int *ptr = &value;
    int **doublePtr = &ptr;

    printf("Original value: %d\n", value);
    printf("Value through pointer: %d\n", *ptr);
    printf("Value through double pointer: %d\n", **doublePtr);

    printf("\nAddress of value: %p\n", (void *)&value);
    printf("Address stored in ptr: %p\n", (void *)ptr);
    printf("Address stored in doublePtr: %p\n", (void *)doublePtr);

    **doublePtr = 75;
    printf("\nUpdated value through double pointer: %d\n", value);

    return 0;
}
