/*MALLOC()*/

// #include<stdio.h>
// #include<stdlib.h>

// int main(){
//     int *p;
//     p = malloc(3 * sizeof(int));

//     p[0] = 10;
//     p[1] = 20;
//     p[2] = 30;


//     printf("%d %d %d", p[0], p[1], p[2]);

//     free(p);

//     return 0;
// }
///////////////////////////////////////////////////
// #include<stdio.h>

// int main(){
//     int *p;
//     p = malloc(3 * sizeof(int));

//     p[0] = 10;
//     p[1] = 20;
//     p[2] = 30;

//     p = realloc(p , 5* sizeof(int));

//     p[3] = 40;
//     p[4] = 50;

//     printf("%d %d %d %d %d", p[0], p[1], p[2], p[3], p[4]);

//     free(p);

//     return 0;
// }
///////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int main(){
    int n, *count;

    printf("How many person are there..?");
    scanf("%d", &n);

    count = malloc(n * sizeof(int));

    for(int i = 0; i < n; i++){
        printf("person %d age:", i + 1);
        scanf("%d", &count[i]);

    }
    printf("\nperson's: ");
    for(int i = 0;  i < n; i++){
        printf("%d ", count[i]);
    }
    printf("\n");

    free(count);
    count = NULL;

    return 0;

}


