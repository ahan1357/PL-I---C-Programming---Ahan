#include <stdio.h>
int main(void){int values[]={4,7,2,9,5}; int size=(int)(sizeof values/sizeof values[0]); int total=0; for(int i=0;i<size;i++)total+=values[i]; printf("Array total: %d\n",total); return 0;}
