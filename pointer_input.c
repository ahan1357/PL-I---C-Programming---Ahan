#include <stdio.h>
int main(void){int quantity; int *address=&quantity; printf("Enter quantity: "); if(scanf("%d",address)!=1)return 1; printf("Read through pointer: %d\n",*address); *address+=5; printf("After adding five: %d\n",quantity); return 0;}
