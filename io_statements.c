#include<stdio.h>

int main(){
    int age;
    float salary;
    char name[20];

    printf("Enter your age:");
    scanf("%d", &age);
    printf("Enter your salary:");
    scanf("%f", &salary);
    printf("Enter your name:");
    scanf("%s", &name);

    printf("\n----Employee Details----\n");
    printf("Aeg: %d\n", age);
    printf("salary: %f\n", salary);
    printf("Employee Name: %s\n", name);


    return 0;
}