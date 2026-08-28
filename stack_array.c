#include<stdio.h>

int stack[5];
int peak = -1;

void push(int x){
    if(peak == 4)
    printf("stack is full \n");
    else 
    stack[++peak] = x;
}
void pop(){
    if(peak == -1)
       printf("stack is Empty \n");
       else
       printf("Removed: %d\n", stack[peak--]); 
}
int main(){
    push(10);
    push(20);
    push(30);
    push(40);
printf("stack is ready\n");
printf("Before poping: %d is the peak\n", stack[peak]);

pop();
pop();


printf("After poping: %d is the peak\n", stack[peak]);

return 0;

}