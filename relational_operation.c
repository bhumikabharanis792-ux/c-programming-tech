#include<stdio.h>

int main(){
    int a = 17, b = 5, c = 5;

    printf("b == c : %d\n",b == c);
    printf("a != b : %d\n",a != b);
    printf("a > b : %d\n",a > b);
    printf("a < b : %d\n",a < b);
    printf("b >= c : %d\n",b >= c);
    printf("a <= b : %d\n",a <= b);

    int age, gf;
    printf("Enter the age: ",age);
    scanf("%d\n",&age);
    printf("Enter the nunber of gf: ",gf);
    scanf("%d\n",&gf);
    printf("Accept the proposal: %d\n", (age >= 18) && (gf == 1));

    return 0;
}