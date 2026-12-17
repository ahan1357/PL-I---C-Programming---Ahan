#include <stdio.h>
int main(void){float p; printf("Exam percentage (0-100): "); if(scanf("%f",&p)!=1||p<0||p>100){puts("Invalid percentage");return 1;} puts(p>=40?"Pass":"Not passed"); return 0;}
