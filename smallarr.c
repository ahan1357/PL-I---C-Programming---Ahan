#include <stdio.h>
int main()
{
    int arr[7] = {12, 23, 2, 5, 10, 69, 18};
    int smallest = arr[0];

    for (int i = 1; i < 7; i++) {
        if (arr[i] < smallest)
            smallest = arr[i];
    }

    printf("Smallest number is = %d\n", smallest);
    return 0;
}
