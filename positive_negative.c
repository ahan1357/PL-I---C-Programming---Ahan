#include <stdio.h>
int main(void){int n; printf("Enter an integer: "); if(scanf("%d",&n)!=1)return 1; if(n>0)puts("Positive"); else if(n<0)puts("Negative"); else puts("Zero"); return 0;}
