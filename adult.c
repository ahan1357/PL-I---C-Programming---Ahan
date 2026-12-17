#include <stdio.h>
int main()
{
    int age;
    printf("Enter your age: ");
    scanf("%d", &age);

    if (age >= 18)
        printf("Person is an adult.\n");
    else
        printf("Person is a minor.\n");

    return 0;
}
