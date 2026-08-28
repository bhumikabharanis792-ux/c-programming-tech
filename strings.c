// #include<stdio.h>
// int main(){
//     char name[30];
//     char greeting[] = "Hello";

//     printf("Greeting: %s\n", greeting);
//     printf("Enter your name (no space): ");
//     scanf("%s", name);
//     printf("Hello, %s!\n", name);
//     printf("character by character: ");
//     for(int i = 0; name[i] != '\0' ; i++){
//         printf("%c-", name[i]);
//     }
//     printf("\n");

//     return 0;
// }
////////////////////////////////////////////////
// #include<stdio.h>
// #include<string.h>
// int main(){

// char s1[50] = "Programming";
// char s2[50];
// char full[100] = "Electrical";
// char s3[50] = "Department";

// printf("Length of s1: %lu\n", strlen(s1));

// strcpy(s2 , s1);
// printf("Copied s2: %s\n", s2);

// strcat(full, "engineering");
// printf("Concatenated: %s\n", full);

// printf("strcmp(s1, s2) = %d (0 means equal)\n", strcmp(s1, s2));

// strrev(s3);
// printf("Reversed: %s\n", s3);

// return 0;
// }
// // //////////////////////////////////////////////////
// #include<stdio.h>
// #include<string.h>
// #include<ctype.h>

// int main(){
//     char s[20];

//     printf("Enter a string: ");
//     scanf("%s", s);

//     for(int i = 0; s[i] != '\0'; i++)
//        s[i] = toupper(s[i]);
//     printf("Uppercase: %s\n", s);

//     for(int i = 0; s[i] != '\0'; i++)
//         s[i] = tolower(s[i]);
//     printf("Lowercase: %s\n", s);

    
//     return 0;


// }
///////////////////////////////////////////////////

// #include<stdio.h>
// #include<string.h>

// int isPalindrome(char *str){
//     int len = strlen(str);
//     for(int i = 0; i < len / 2; i++){
//         if(str[i] != str[len -1 -i]){
//             return 0;
//         }
//         return 1;
//     }

// }
// int main(){
//     char text[] = "Electrical Engeenering is Good";
//     char *found = strstr(text, "Engeenering");

//     if(found)
//         printf("Found 'Engeenering' at position: %d\n", found - text);
    
//     char *ch = strchr(text, 'E');
//     if(ch)
//         printf("First 'E' found at position: %d\n", ch - text);

//     char word1[] = "madam";
//     char word2[] = "hello";
//     printf("'%s' is palindrome ? %s \n", word1, isPalindrome(word1) ? "Yes" : "No");

//     printf("'%s' is palindrome ? %s \n", word2, isPalindrome(word2) ? "Yes" : "No");

//     return 0;
// }
///////////////////////////////////////////////////////////////////////////////////
/*comand line arguements*/

// // /*Command line arguments*/

// #include<stdio.h>
// #include<stdlib.h>

// int main(int argc, char *argv[]){
//     int a = atoi(argv[1]);
//     int b = atoi(argv[2]);

//     printf("Sum = %d", a+b);

//     return 0;
// }
//////////////////////////////////////////////////

// #include<stdio.h>

// int main(){
//     char a = '7';
//     char b = '9';
//     char c = '1';
    
//     printf("%c", a + b + c);

//     return 0;
// }
///////////////////////////////////
/* a to z ASCII values*/

// #include<stdio.h>

// int main(){
//     for(char ch = 'a'; ch <= 'z'; ch++){
//         printf("%c ASCII value is -> %d\n", ch, ch);
//     }
//     return 0;
// // }
// /////////////////////////////////////////////////////
// #include<stdio.h>

// int main(){
//     char ch;

//     for(ch = 91; ch <= 96; ch++){
//         printf("%d ASCII value is -> %c\n", ch, ch);
//     }
//     return 0;
// }
///////////////////////////////////////////////////
// #include<stdio.h>
// int main(){
//     char ch;

//     for(ch = 1; ch <= 47; ch++){
//         printf("%d ASCII value is for %c\n", ch, ch);
//     }
// return 0;
// }
/////////////////////////////////////////////////////////////////
/*sorting the strings*/

// #include<stdio.h>
// #include<string.h>

// int main(){
//     char str[50], temp;

//     printf("Enter a string: ");
//     fgets(str, 50, stdin);

//     int len = strlen(str);

//     for(int i = 0; i < len; i++){
//         for(int j = i + 1; j < len; j++){
//             if(str[i] > str[j]){
//                 temp = str[i];
//                 str[i] = str[j];
//                 str[j] = temp;
//             }
//         }
//     }
//     printf("sorted string is: %s", str);

//     return 0;
// }
// #include<stdio.h>
// int main(){
//     char str[50];

//     printf("Enter a string");
//     fgets(str, 50, stdin);

//     printf("consonants: ");

//     for(int i = 0; str[i] != '\0'; i++){
//         if(str[i] != 'a' && str[i] != 'e' && str[i] != 'i'  && str[i] != 'o' && str[i]  != 'u' &&
//            str[i] != 'A' && str[i] != 'E' && str[i] != 'I'  && str[i] != 'O' && str[i]  != 'U'){
//                 printf("%c ", str[i]);
//             }
//     }
//    return 0;
// }
/////////////////////////////////////////////////////////////
// /* Printing the Vowels in a string*/
//  #include<stdio.h>
// int main(){
//     char str [50];
//     int count = 0;

//     printf("Enter a string:");
//     fgets(str, 50, stdin);

//     for(int i = 0; str[i] != '\0'; i++){
//         if(str[i] != 'a' & str[i] !=  'e' & str[i] != 'i'  & str[i] != 'o' & str[i] !=  'u' & str[i] != 'A' & str[i] != 'E' & str[i] != 'I'  & str[i] != 'O' & str[i]  != 'U'){
//             count++;
//         }
//     }
//     printf("Number of consonents: %d", count);

//     return 0;

// }
////////////////////////////////////////////////////////////////
// /*Word Count in a string*/

// #include<stdio.h>

// int main(){
//     char str[100];
//     int count = 1;

//     printf("Enter a string: ");
//     fgets(str, 100, stdin);

//     for(int i = 0; str[i] != '\0'; i++){
//         if(str[i] == ' ')
//            count++;
//     }
//     printf("Total words = %d", count);

//     return 0;
// }
//////////////////////////////////////////////
// #include<stdio.h>
// int main(){
//     char str[50];
//     int uppercount = 0, lowercount = 0;

//     printf("Enter a string: ");
//     fgets(str, 50, stdin);

//     for(int i = 0; str[i] != '\0'; i++){
//         if(str[i] >= 'A' && str[i] <= 'Z')
//            uppercount++;
//         if(str[i] >= 'a' && str[i] <= 'z')
//             lowercount++;

//     }
//     printf("uppercase count: %d\n",uppercount);
//     printf("lowercase count: %d\n",lowercount);

//     return 0;
// }
///////////////////////////////////////////////////////////
#include<stdio.h>
#include<string.h>
int main(){
    char str1[50];
    char str2[50];
    char final[50];

    printf("Enter string 1: ");
    fgets(str1, 50, stdin);

    printf("Enter string to replace: ");
    fgets(str2, 50, stdin);

    printf("Enter new string you want to replace: ");
    fgets(final, 50, stdin);

    str2[strlen(str2) - 1] = '\0';
    final[strlen(final) - 1] = '\0';

    char *a = strstr(str1, str2);
    if(a)if(a){
        printf("Before: %s", str1);
        printf("After: ");
        *a = '\0';
        printf("%s%s%s\n", str1, final, a + strlen(str2));
    }
    else{
        printf("Word not found");
    }
    return 0;
}


