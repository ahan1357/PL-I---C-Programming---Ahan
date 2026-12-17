#include <stdio.h>
int main(void){int n; printf("Number: "); if(scanf("%d",&n)!=1)return 1; if(n%5==0)printf("%d is divisible by 5.\n",n); else printf("%d is not divisible by 5.\n",n); return 0;}
