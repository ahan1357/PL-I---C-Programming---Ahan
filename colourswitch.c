#include <stdio.h>
int main(void){int n; puts("1 Blue  2 Orange  3 Violet"); printf("Choice: "); if(scanf("%d",&n)!=1)return 1; switch(n){case 1:puts("Blue");break;case 2:puts("Orange");break;case 3:puts("Violet");break;default:puts("Invalid option");} return 0;}
