#include<stdio.h>
#define PI 3.14159

int globalCounter = 0;
float circleArea(float radius);

int main(){
    float r = 10.0;
    globalCounter++;
    globalCounter++;
    globalCounter++;
    printf("circle Area: %.2f \n", circleArea(r));
    printf("Global counter: %d \n", globalCounter);

    return 0;
}
float circleArea(float radius){
    return PI * radius * radius;
}