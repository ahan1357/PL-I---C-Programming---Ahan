// Array basics: one-dimensional and two-dimensional arrays.

#include <stdio.h>

int main(void) {
    int numbers[5];
    int sum = 0;

    printf("Enter 5 integers:\n");
    for (int i = 0; i < 5; i++) {
        if (scanf("%d", &numbers[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
        sum += numbers[i];
    }

    printf("\nThe array elements are: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", numbers[i]);
    }

    printf("\nSum = %d\n", sum);
    printf("Average = %.2f\n", sum / 5.0);

    int matrix[2][2];
    printf("\nEnter 4 integers for a 2 x 2 matrix:\n");
    for (int row = 0; row < 2; row++) {
        for (int col = 0; col < 2; col++) {
            if (scanf("%d", &matrix[row][col]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
        }
    }

    printf("\nThe 2 x 2 matrix is:\n");
    for (int row = 0; row < 2; row++) {
        for (int col = 0; col < 2; col++) {
            printf("%d ", matrix[row][col]);
        }
        printf("\n");
    }

    return 0;
}
