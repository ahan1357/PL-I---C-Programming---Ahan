#include <stdio.h>
int main()
{
    int marks;
    printf("Enter marks (0 to 100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100) {
        printf("Enter valid marks between 0 and 100.\n");
    } else if (marks >= 91) {
        printf("A Grade\n");
    } else if (marks >= 71) {
        printf("B Grade\n");
    } else if (marks >= 51) {
        printf("C Grade\n");
    } else {
        printf("Fail\n");
    }

    return 0;
}
