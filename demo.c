//Display the information of 5 employees by creating the employee details that conisting the attributes: employee name,employee id, salary, bonus, workinghours. makesure the each employeeid should be constant id
#include<stdio.h>
#include<string.h>
struct employee{
    char employeename[20];
    int employeeid;
    float salary;
    float bonous;
    float workinghours;
};
int main(){
    struct employee e[5];
    int i;
    for(i=0;i<5;i++)
    {
    //information of first employee//
printf("Enter employeename\n:");
scanf("%s",e[i].employeename);
printf("Enter employeeid\n:");
scanf("%d",&e[i].employeeid);
printf("Enter employee salary\n:");
scanf("%f",&e[i].salary);
printf("Enter employee bonous\n:");
scanf("%f",&e[i].bonous);
printf("Enter employee workinghours\n:");
scanf("%f",&e[i].workinghours);
    }
    printf("\n---employee details---\n");
    for(i=0;i<5;i++)
    {
        printf("name: %s\n",e[i].employeename);
        printf("id: %d\n",e[i].employeeid);
        printf("salary: %.2f\n",e[i].salary);
        printf("bonous: %.2f\n",e[i].bonous);
        printf("workinghours: %.2f\n",e[i].workinghours);
    } 
    return 0;
}
    