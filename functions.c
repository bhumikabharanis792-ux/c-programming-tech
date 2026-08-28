// #include<stdio.h>

// int add(int a, int b); /*prototype or function call*/

// int main(){

//     int sum = add(1568, 2288);
//     printf("sum = %d\n", sum);

//     return 0;
// }

// int add (int a, int b){ /*function creation*/
//     return a + b; /*  task*/
// }

#include<stdio.h>

float square(float x);
float cube(float x);
void printline(void);

int main(){
    printline();
    printf("Square of 5.0 = %.2f\n", square(5.0));
    printf("Cube of 7.0 = %.2f\n", cube(7.0));
    printline();

    return 0;
}

float square(float x){
    return x * x;
}
float cube(float x){
    return x * x * x;
}
void printline(void){
    printf("-------------------------------\n");
}