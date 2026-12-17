#include <stdio.h>
int main()
{
    int a = 100, b = 20;
    int *p = &a, *q = &b;

    printf("Addition = %d\n", *p + *q);
    printf("Subtraction = %d\n", *p - *q);
    printf("Multiplication = %d\n", *p * *q);
    printf("Division = %d\n", *p / *q);

    return 0;
}
