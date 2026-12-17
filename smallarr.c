#include <stdio.h>
int main(void){int data[]={31,14,27,8,19,42}; int size=(int)(sizeof data/sizeof data[0]); int minimum=data[0]; for(int i=1;i<size;i++)if(data[i]<minimum)minimum=data[i]; printf("Smallest value: %d\n",minimum); return 0;}
