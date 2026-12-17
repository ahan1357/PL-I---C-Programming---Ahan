#include <stdio.h>
int main(void){int age; printf("Enter age: "); if(scanf("%d",&age)!=1||age<0)return 1; puts(age>=18?"Adult category":"Under 18 category"); return 0;}
