// // #include<stdio.h>

// //  int main(){
// //     int a[20] = {10,20,30,40,50,60,70,80,90,100};

// //     printf("Printing stored value:\n");

// //     for (int i = 0; i < 10; i++){
// //         printf("values: %d\n", a[i]);
// //     }
// //     return 0;
// //  }
// //  ///////////////////////////////////////////

// //  int main()
// // {
// //     int a[20] = {10,20,30,40,50,60,70,80,90,100};
// //     int key;

// //     printf("Enter the key value: ", &key);
// //     scanf("%d\n", &key);

// //     for(int i = 0; i < 10; i++)
// //         if(a[i] == key)
// //             return i;

// //     return -1;

// //     return 0

// // #include<stdio.h>

// //  int main(){
// //     int a[30] = {12,4,-1, 0,8,7,91, 12, 4, 3, 12, 12, 7, 13, 22, 25, 6, -101, -45, 0, 34, 78, 22, 27, 17 ,17, 5, 12, 12, 30};

// //     int key, found = 0;
     
// //     printf("Enter the key value: ",key);
// //     scanf("%d\n", &key);
// //     for(int i = 0; i < 30; i++){
// //         if(a[i] == key){
// //         printf("Number Found in: %d\n", i + 1);
// //         found = 1;
// //         break;
// //         }
// //     }
// //     if(!found)
// //     printf("Number is not found");

// //     return 0;
// //  }
// //  /////////////////////////////////////////////////

// // //  
// // ///////////////////////////////////////////////
// // /*Bubble sorting*/
// // #include<stdio.h>
// // int main(){
// //    int a[5] = {3, 5, 4, 1, 2};
// //    int i, j, temp;

// //    for(i = 0; i < 5; i++){
// //       for(j = 0; j < 5; j++){
// //          if(a[j] > a[j + 1]){
// //             temp = a[j];
// //             a[j] = a[j + 1];
// //             a[j + 1] = temp;
// //          }
// //       }
// //    }
// //    printf("Sorted Arrays: ");
// //    for(i = 0; i < 5; i++)
// //    printf("%d", a[i]);

// //    return 0;
// // }

// ///////////////////////////////////////////
// /*2 D Array*/

// // #include<stdio.h>
// // int main(){
// //    int arr[3][3];
// //    printf("Enter the 9 values:\n");
// //    for(int i = 0; i < 3; i++){
// //       for(int j =0; j < 3; j++){
// //          scanf("%d", &arr[i][j]);
// //       }
// //    }
// //    printf("Array is : \n");
// //    for(int i = 0; i < 3; i++){
// //       for(int j = 0; j < 3; j++){
// //          printf("[%d]", arr[i][j]);
// //       }
// //       printf("\n");
// //    }
// //    return 0;
// // }
// ///////////////////////////////////////////////
// #include<stdio.h>
// int main(){
//    int arr[100][100];
//    printf("Enter 1000 values: \n");
//    for(int i = 0; i < 100; i++){
//       for(int j = 0; j < 100; j++){
//          arr[i][j] = i * 100 * j + 1;
//       }
//    }
//    printf("Array is : \n");
//    for(int i = 0; i < 100; i++){
//       for(int j = 0; j < 100; j++){
//          printf("|%d|", arr[i][j]);
//       }
//       printf("\n");
//    }
//    return 0;
// }

////////////////////////////////////////////////////////
/* matrix operations */
#include<stdio.h>

#define R 2
#define C 3

void addMatrix(int a[R][C], int b[R][C], int result[R][C]){
     for(int i = 0; i < R; i++){
        for(int j = 0; j < C; j++)
        result[i][j] = a[i][j] + b[i][j];
     }
    }

void multiMatrix(int a[R][C], int b[R][C], int result[R][C]){
    for(int i = 0; i < R; i++){
        for(int j = 0; j < C; j++){
            result[i][j] = 0;
            for(int k = 0; k < C; k++)
        result[i][j] = a[i][j] + b[i][j];
        }
    } 
} 

void printMatrix(int m[R][C]){
    for(int i = 0; i < R; i++){
        for(int j = 0; j < C; j++)
        printf("%d", m[i][j]);
        printf("\n");
    }
}

int main(){
    int a[R][C] = {{1,2,5}, {3,4,6}};
    int b[R][C] = {{5,6,4}, {7,8,5}};
    int sum[R][C], product[R][C];

    addMatrix(a, b, sum);
    multiMatrix(a, b, product);
    printf("sum; \n");
    printMatrix(sum);

    printf("product: \n");
    printMatrix(product);

    return 0;
}