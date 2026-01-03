#include<stdio.h>

void largest();

int main(){
    int a, b, c, largests;
    printf("enter three numbers: "); 
    scanf("%d %d %d", &a, &b, &c);
    if (a>b && a>c){
        largests=a;
        printf("the largest number is %d", largests);
    }
    else if (b>a && b>c){
        largests=b;
        printf("the largest number is %d", largests);   
    }
    else{
        largests=c;
        printf("the largest number is %d", largests);
    } 
}  
void largest(){
    printf("the largest number is %d", largest);    
}    
// }



// #include<stdio.h>

// //void largest();

// int main(){
//     int a, b, c, largests;
//     printf("enter three numbers: \n"); 
//     scanf("%d %d %d", &a, &b, &c);
//     if (a>b && a>c){
//         largests=a;
//         printf("the largest number is %d", largests);
//     }
//     else if (b>a && b>c){
//         largests=b;
//         printf("the largest number is %d", largests);   
//     }
//     else{
//         largests=c;
//         printf("the largest number is %d", largests);
//     }   
// //void largest(){
//   //  printf("the largest number is %d", largest);    
// // }  
//     return 0;   
// }


// #include<stdio.h>

// int largest(int a, int b, int c);

// int main(){
//     int a, b, c, result;
//     printf("enter three numbers: "); 
//     scanf("%d %d %d", &a, &b, &c);
//     result = largest(a, b, c);
//     printf("the largest number is %d", result);
//     return 0;
      

// }
// int largest(int a, int b, int c){
//     if (a>b && a>c)
//         return a;
       
//     else if (b>a && b>c)
//         return b;
    
//     else
//         return c;   
// }    
