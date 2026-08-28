//Implicit type conversion..

#include<stdio.h>
int main(){
    int i =10;
    float f =3.5;

    float result = i + f;
    printf("Implicit: (int + float) = %.2f\n",result);

}
////////////////////////////////////////////////////////


//Expilicit type conversion..

#include<stdio.h>
int main(){
    int i = 10, j = 5;
    printf("Without conversion of (i or j) = %d\n", i + j);

    double d = 9.87;
    int t= (int)d;

    printf("(int)9.87 = %d\n", t);

    return 0;
}
