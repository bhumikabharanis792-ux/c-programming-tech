#include<stdio.h>
int main(){
    int marks = 78;
    char  * result = (marks >= 40) ? "Pass" : "Fail";
    printf("Result : %s\n", result);

    unsigned char p = 12, q = 10;  // 1100, 1010
    printf("p & q = %d\n", p & q);
    printf("p | q = %d\n", p | q);
    printf("p ^ q = %d\n", p ^ q);
    printf("~p = %d\n", ~p);
    printf("p << 2 = %d\n", p << q);
    printf("p >> q = %d\n", p >> q);

    return 0;
}