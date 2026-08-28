// #include<stdio.h>

// void printNumbers(int n){
//     if(n > 5)
//     return;
//     printf("%d ", n);
// }

// int main(){
//     printNumbers(n + 1);
// }

// int main(){
//     printNumbers(1);

//     return 0;
// }
/////////////////////////////////////////////

// write a program to print "Hello" N times using recursion//
#include<stdio.h>

void printHello(int n){
    if(n == 0)
    return;
    printf("Hello",n);
    printHello(n - 1);

}

int main(){
    printHello(7);
    return 0;
}