#include <stdio.h>
int main(void){int d; printf("Weekday (1-7): "); if(scanf("%d",&d)!=1)return 1; switch(d){case 1:puts("Monday");break;case 2:puts("Tuesday");break;case 3:puts("Wednesday");break;case 4:puts("Thursday");break;case 5:puts("Friday");break;case 6:puts("Saturday");break;case 7:puts("Sunday");break;default:puts("Enter 1 to 7");} return 0;}
