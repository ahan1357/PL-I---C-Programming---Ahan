#include <stdio.h>
int main(void){int a,b,c; printf("Enter three integers: "); if(scanf("%d%d%d",&a,&b,&c)!=3)return 1; printf("Total = %d\n",a+b+c); return 0;}
