#include<stdio.h>
#define MAX_Students 60

int main(){
    int rollNo = 22;
    float cgpa = 8.78;
    char grade ='A';
    const float TAX_RATE = 0.18;

    printf("Roll no: %d\n", rollNo);
    printf("CGPA: %.2f\n", cgpa);
    printf("GRADE: %c\n", grade);
    printf("TAX RATE (const): %.2f\n", TAX_RATE);
    printf("Maximum students (#define): %d\n", MAX_Students);

    //TAX_RATE = 0.20;  /*constant variable can't be updated*/
return 0;
}
