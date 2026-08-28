// /*Secret crush File*/

// #include<stdio.h>
// int main(){
//     FILE *fp;
//     char crushName[100];

//     printf("Enter your secret crush: ");
//     fgets(crushName, 100, stdin);

//     fp = fopen("crush.txt","w");
//     fprintf(fp, "%s",crushName);
//     fclose(fp);

//     printf("\nYour crush is: %s\n", crushName);

//     return 0;
// }
//////////////////////////////////////////////////////////

/*Student Complaint Box*/

// #include<stdio.h.>
// int main(){
//     FILE *fp;
//     char complaint[50];

//     printf("Enter your complaint: ");
//     fgets(complaint, 50, stdin);

//     fp = fopen("complaints.txt","a");
//     fprintf(fp, "%s", complaint);

//     fclose(fp);

//     printf("complaint successfully ignored....!");

//     return 0;
// }
///////////////////////////////////////////
#include<stdio.h>
int main(){
    FILE *fp;
    int attendance;

    printf("Enter attendance: ");
    scanf("%d", &attendance);

    fp = fopen ("attendance.txt", "a");
    fprintf(fp, "%d", attendance);

    fclose(fp);

    //Reading the Attendance details from file
    fp = fopen("attendance.txt", "r");
    fscanf(fp, "%d", &attendance);

    fclose(fp);

    printf("\n Attendance is = %d\n", attendance);
    if(attendance >= 75)
    printf("Don't pay fine...");
    else
    printf("pay fine...");

    return 0;
}