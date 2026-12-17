#include <stdio.h>
int main(void){int score=42; int *location=&score; printf("Score: %d\nAddress: %p\n",score,(void*)location); return 0;}
