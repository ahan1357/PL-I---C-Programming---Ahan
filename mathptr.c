#include <stdio.h>
int main(void){int price=120,discount=15; int *p=&price,*d=&discount; printf("After discount: %d\nCombined: %d\nProduct: %d\n",*p-*d,*p+*d,*p**d); return 0;}
