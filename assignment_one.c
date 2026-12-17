#include <stdio.h>
int main(void){char name[40]; int roll; printf("First name: "); if(scanf("%39s",name)!=1)return 1; printf("Roll number: "); if(scanf("%d",&roll)!=1)return 1; printf("Student: %s\nRoll: %d\n",name,roll); return 0;}
