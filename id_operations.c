#include<stdio.h>
int main(){
    int a = 5;
    printf("value of a: %d\n", a);
    ++a;  //(post)
    printf("value incremented: %d\n",a);
    a++;  //(pre)
    printf("value incremented: %d\n",a);

    int b = 10; 
    --b;  //(post)
    printf("value decremented: %d\n",b);
    b--;  //(pre)
    printf("value decremented: %d\n",b);
    return 0;
}