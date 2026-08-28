// #include<stdio.h>
// #include<string.h>

// struct student{
//     int usn;
//     char name[30];
//     float cgpa;
// };

// int main(){
//     struct student s1 = {1, "bhumika", 8.38};
//     struct student s2 = {2, "riya", 7.88};
//     struct student s3 = {3, "pooja", 8.0};
//     struct student s4 = {4, "deepa", 8.83};
//     struct student s5 = {5, "vijetha", 8.0};
//     struct student s6 = {6, "mahalakshmi", 9.05};
//     struct student s7 = {7, "venutha", 9.05};
//     struct student s8 = {8, "sanjana", 9.05};
//     struct student s9 = {9, "pavitra", 8.0};
//     struct student s10 ={10, "sandhya", 9.83};

//     printf("USN: %d\n", s1.usn);
//     printf("NAME: %s\n", s1.name);
//     printf("CGPA: %.2f\n", s1.cgpa);

//     printf("USN: %d\n", s2.usn);
//     printf("NAME: %s\n", s2.name);
//     printf("CGPA: %.2f\n", s2.cgpa);

//     printf("USN: %d\n", s3.usn);
//     printf("NAME: %s\n", s3.name);
//     printf("CGPA: %.2f\n", s3.cgpa);

//     printf("USN: %d\n", s4.usn);
//     printf("NAME: %s\n", s4.name);
//     printf("CGPA: %.2f\n", s4.cgpa);

//     printf("USN: %d\n", s5.usn);
//     printf("NAME: %s\n", s5.name);
//     printf("CGPA: %.2f\n", s5.cgpa);

//     printf("USN: %d\n", s6.usn);
//     printf("NAME: %s\n", s6.name);
//     printf("CGPA: %.2f\n", s6.cgpa);

//     printf("USN: %d\n", s7.usn);
//     printf("NAME: %s\n", s7.name);
//     printf("CGPA: %.2f\n", s7.cgpa);

//     printf("USN: %d\n", s8.usn);
//     printf("NAME: %s\n", s8.name);
//     printf("CGPA: %.2f\n", s8.cgpa);

//     printf("USN: %d\n", s9.usn);
//     printf("NAME: %s\n", s9.name);
//     printf("CGPA: %.2f\n", s9.cgpa);

//     printf("USN: %d\n", s10.usn);
//     printf("NAME: %s\n", s10.name);
//     printf("CGPA: %.2f\n", s10.cgpa);

//     strcpy(s1.name, "bhumika");
//     s1.cgpa += 0.1;
//     printf("Updated Name: %s, CGPA: %.2f\n", s1.name, s1.cgpa);

//     strcpy(s1.name, "riya");
//     s1.cgpa += 0.1;
//     printf("Updated Name: %s, CGPA: %.2f\n", s2.name, s2.cgpa);

//     strcpy(s1.name, "pooja");
//     s1.cgpa += 0.1;
//     printf("Updated Name: %s, CGPA: %.2f\n", s3.name, s3.cgpa);

//     strcpy(s1.name, "deepa");
//     s1.cgpa += 0.1;
//     printf("Updated Name: %s, CGPA: %.2f\n", s4.name, s4.cgpa);

//     strcpy(s1.name, "vijetha");
//     s1.cgpa += 0.1;
//     printf("Updated Name: %s, CGPA: %.2f\n", s5.name, s5.cgpa);

//     strcpy(s1.name, "mahalakshmi");
//     s1.cgpa += 0.1;
//     printf("Updated Name: %s, CGPA: %.2f\n", s6.name, s6.cgpa);

//     strcpy(s1.name, "venutha");
//     s1.cgpa += 0.1;
//     printf("Updated Name: %s, CGPA: %.2f\n", s7.name, s7.cgpa);

//     strcpy(s1.name, "sanjana");
//     s1.cgpa += 0.1;
//     printf("Updated Name: %s, CGPA: %.2f\n", s8.name, s8.cgpa);

//     strcpy(s1.name, "pavithra");
//     s1.cgpa += 0.1;
//     printf("Updated Name: %s, CGPA: %.2f\n", s9.name, s9.cgpa);

//     strcpy(s1.name, "sandhya");
//     s1.cgpa += 0.1;
//     printf("Updated Name: %s, CGPA: %.2f\n", s10.name, s10.cgpa);

//     return 0;
// }
/////////////////////////////////////////////////////////////////
//////////////
// /* by using condition */
// #include<stdio.h>
// #include<string.h>

// struct student{
//     int usn;
//     char name[30];
//     float cgpa;
// };

// void input (struct student s[], int i){
//     if(i == 10)
//         return;
//     printf("Ente the student details like: (USN, NAME, CGPA): \n");
//     scanf("%d %s %f",&s[i].usn, &s[i].name, &s[i].cgpa);

//     input(s, i + 1);
// }

// void display(struct student s[], int i){
//     if(i == 10)
//         return;
//     printf("%d %s %.2f \n", s[i].usn, s[i].name, s[i].cgpa);

//     display(s, i + 1);
// }

// int main(){
//     struct student s[10];
//     input(s,0);
//     display(s, 0);

//     return 0;
// }
////////////////////////////////////////////////////////////////
// /*Array of structures*/

// #include<stdio.h>

// struct Resistor{
//     char code[10];
//     float resistance;
//     float tollerance;
// };

// int main(){
//     struct Resistor bank[3] = {
//         {"R1", 100.0, 5.0},
//         {"R2", 220.0, 1.0},
//         {"R3", 330.0, 10.0},
//     };
//     printf("%s %s %s \n","Code", "Resistance", "Tollerence");

//     for(int i = 0; i < 3; i++){
//         printf("%s %.2f %.2f\n", bank[i].code, bank[i].resistance,bank[i].tollerance);
//     }
//     return 0;
// }
///////////////////////////////////////////////////////////////////
// /*Nested structures*/

// #include<stdio.h>

// struct Address{
//     char city[20];
//     char state[20];
// };

// struct Employee{
//     char name[30];
//     int id;
//     struct Address addr;  // nested structure
// };

// int main(){
//     struct Employee e1 = {"teju", 501, {"Bengaluru","Karanataka"}};

//     printf("Employee: %s (ID: %d)\n", e1.name, e1.id);
//     printf("Location: %s, %s\n", e1.addr.city, e1.addr.state);

//     return 0;
// }
//////////////////////////////////////////////////////////
#include<stdio.h>

union Data{
    int i;
    float f;
    char ch;
};

int main(){
    union Data d;
    d.i = 10;
    d.f = 12.03;
    d.ch = 'D';

    printf("Integer: %d\n", d.i);
    printf("Float: %f\n", d.f);
    printf("character: %c\n", d.ch);

    //checking the variables Address//
    printf("Integer Adderess:  %p\n", (void *)&d.i);
    printf("Float Address:  %p\n", (void *)&d.f);
    printf("Character Adderess: %p\n",(void *)&d.ch);

    return 0;
}