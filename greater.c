#include <stdio.h>
int main(void){int a,b; printf("Enter two integers: "); if(scanf("%d%d",&a,&b)!=2)return 1; if(a==b)puts("Both are equal"); else printf("Greater value: %d\n",a>b?a:b); return 0;}
