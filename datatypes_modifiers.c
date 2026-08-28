#include<stdio.h>
int main(){
    char c ='Z';
    int i = 1000000;
    short s = 30000;
    long l = 1234567890;
    long long ll = 9222792073820984279;   //19 digits maximum
    unsigned int u = 400000000;  //10 digits maximum
    float f = 3.14;
    double d = 3.155083549258328;

    printf("char: %c size= %lu\n", c, sizeof(char));
    printf("int: %d size= %lu\n", c, sizeof(int));
    printf("short: %d size= %lu\n", c, sizeof(short));
    printf("long: %ld size= %lu\n", c, sizeof(long));
    printf("long long: %lld size= %lu\n", c,sizeof(long long));
    printf("unsigned int: %u size= %lu\n", c, sizeof(unsigned int));
    printf("float: %f size=%lu\n", c, sizeof(float));
    printf("double:%lf size=%lu\n", c, sizeof(double));

    return 0;
}
