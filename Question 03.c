#include <stdio.h>

int main(void) {
    const int rows = 5;
    const int cols = 5;
    int i, j;
    int students = 0;

    printf("Classroom Seating Chart:\n");
    printf("\n");
    printf("(x = Student, o = Empty)\n\n");

    for (i = 0; i < rows; i++) {
        printf("Row %d ", i + 1);
        for (j = 0; j < cols; j++) {
           
            if ((i + j) % 2 == 0) {
                printf("x ");
                students++;
            } else {
                printf("o ");
            }
        }
        printf("\n");
    }

    printf("\Result:\n");
    printf("Students seated: %d\n", students);
    printf("Empty desks: %d\n", rows * cols - students);
    printf("Total desks: %d\n", rows * cols);

    return 0;
}

