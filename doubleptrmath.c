#include <stdio.h>
int main(void){int x=18,y=6; int *px=&x,*py=&y; int **a=&px,**b=&py; printf("Sum: %d\nDifference: %d\nProduct: %d\n",**a+**b,**a-**b,**a**b); if(**b)printf("Quotient: %d\n",**a/ **b); return 0;}
