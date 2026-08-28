#include<stdio.h>

void byValue(int n);
void byReference(int *n);

int main(){
    int x = 18;

    byValue(x);
    printf("After byValue, , x = %d (unchanged)\n", x);

    byReference(&x);
    printf("After byreference, x = %d (changed)\n", x);

    return 0;
}

void byValue(int n){
    n = n + 100;  /*modifies only the local copy*/
}
void byReference(int *n){
    *n = *n + 100;  /*modifies the original variables*/
}