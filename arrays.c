#include <stdio.h>

int main() {
    int marks[5] = {78, 85, 92, 67, 88};
    int total = 0;

    printf("One-dimensional array:\n");
    for (int i = 0; i < 5; i++) {
        printf("Marks[%d] = %d\n", i, marks[i]);
        total = total + marks[i];
    }

    printf("Total marks = %d\n", total);

    int matrix[2][2] = {{1, 2}, {3, 4}};

    printf("\nTwo-dimensional array:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}
