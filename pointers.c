#include <stdio.h>

int main() {
    int number = 25;
    int *ptr = &number;

    printf("Value of number = %d\n", number);
    printf("Address of number = %p\n", (void *)&number);
    printf("Value stored in pointer = %p\n", (void *)ptr);
    printf("Value using pointer = %d\n", *ptr);

    *ptr = 50;
    printf("Updated value of number = %d\n", number);

    return 0;
}
