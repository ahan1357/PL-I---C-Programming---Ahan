#include <stdio.h>
int main()
{
    int a;
    printf("Enter the value of a: ");
    scanf("%d", &a);

    int *ptr1 = &a;
    int **ptr2 = &ptr1;

    printf("Value of a: %d\n", **ptr2);
    return 0;
}
