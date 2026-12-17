// Pointer basics: address, dereferencing, pointer arithmetic, and swapping values.

#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void) {
    int number = 10;
    int values[] = {10, 20, 30};
    int *ptr = &number;

    printf("Pointer basics\n");
    printf("Value of number: %d\n", number);
    printf("Address of number: %p\n", (void *)ptr);
    printf("Value using pointer: %d\n", *ptr);

    printf("\nPointer arithmetic\n");
    ptr = values;
    for (int i = 0; i < 3; i++) {
        printf("values[%d] = %d\n", i, *(ptr + i));
    }

    int first = 5;
    int second = 15;
    printf("\nBefore swapping: first = %d, second = %d\n", first, second);
    swap(&first, &second);
    printf("After swapping: first = %d, second = %d\n", first, second);

    return 0;
}
