#include <stdio.h>
int main()
{
    int a = 40, b = 20;
    int *p = &a, *q = &b;
    int **x = &p, **y = &q;

    printf("Addition = %d\n", **x + **y);
    printf("Subtraction = %d\n", **x - **y);
    printf("Multiplication = %d\n", **x * **y);
    printf("Division = %d\n", **x / **y);

    return 0;
}
