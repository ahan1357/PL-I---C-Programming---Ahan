#include <stdio.h>
int main(void){int attendance,marks; printf("Attendance percentage and marks: "); if(scanf("%d%d",&attendance,&marks)!=2)return 1; if(attendance>=75){if(marks>=40)puts("Eligible and passed");else puts("Eligible, but not passed");}else puts("Attendance requirement not met"); return 0;}
