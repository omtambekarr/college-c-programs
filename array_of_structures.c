#include <stdio.h>

struct Student {
    int rollNo;
    char name[30];
    float marks;
};

int main() {
    struct Student students[3] = {
        {1, "Aarav", 82.5},
        {2, "Diya", 91.0},
        {3, "Kabir", 76.5}
    };

    printf("Student Details:\n");

    for (int i = 0; i < 3; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Roll number: %d\n", students[i].rollNo);
        printf("Name: %s\n", students[i].name);
        printf("Marks: %.2f\n", students[i].marks);
    }

    return 0;
}
