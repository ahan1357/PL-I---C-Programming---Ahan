#include <stdio.h>
int main()
{
    int a;
    printf("Enter value of a: ");
    scanf("%d", &a);

    int *ptr = &a;
    printf("Value of a: %d\n", *ptr);
    printf("Address of a: %p\n", (void *)ptr);

    *ptr = 20;
    printf("Updated value of a: %d\n", *ptr);

    return 0;
}
