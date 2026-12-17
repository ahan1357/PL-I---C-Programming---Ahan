#include <stdio.h>
int main(void){int temperature=26; int *p=&temperature; int **q=&p; printf("Value through pointer-to-pointer: %d\n",**q); return 0;}
