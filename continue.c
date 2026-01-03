// skip to next iteration

// #include<stdio.h>
// int main(){
//     for(int i=1; i<=5; i++){
//         if(i==3){
//             continue;
//         }
//         printf("%d\n", i);
//     }
//     return 0;
// }


// to print all number from 1 to 10 except 6

// #include<stdio.h>
// int main(){
//     for(int i=1; i<=10; i++){
//         if(i==6){
//             continue;
//         }
//         printf("%d\n", i);
//     }
//     return 0;
// }

// to print all odd no. from 5 to 50


// #include<stdio.h>
// int main(){
//     for(int i=5; i<=50; i++){
//         if(i%2==0){
//             continue;
//         }
//         printf("%d\n", i);
//     }
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     for(int i=5; i<=50; i++){
//         if(i%2!=0){
//         printf("%d\n", i);
//             }
//      }
//     return 0;
// }


// to print the factorial of a no. n


// #include<stdio.h>
// int main(){
//     int n;
//     printf("enter a number: ");
//     scanf("%d", &n);
    
//     int fact=1;
//     for(int i=1; i<=n; i++){
//         fact = fact*i;
        
//     }
//     printf("final factorial is %d", fact);
//     return 0;
// }

// to print reverse o the table for a no. n

// #include<stdio.h>
// int main(){
//     int n;
//     printf("enter a number: ");
//     scanf("%d", &n);
    
//     for(int i=10; i>=1; i--){
//         printf("%d\n", n*i);
        
//     }
//     return 0;
// }


// calculate the sum of all no. b/w 5 to 50(include 5 and 50)

// #include<stdio.h>
// int main(){
//     int sum;
//     sum=0;
//     for(int i=5; i<=50; i++){       
//         sum = sum + i;
//         // printf("sum after adding %d\n", sum);  
//         // return 0;
//     }   
//     printf("sum fro 5 to 50 is %d", sum);
//     return 0;
// }


// search on what a "nested loop" is and print this pattern using it

#include<stdio.h>
int main(){ 
    for(int i=1; i<=5; i++){
        for(int j=5; j<=5; j++ ){
            printf("*");
        }
        printf("\n");
    }   
    // printf("\n");
    return 0;   
}

// #include<stdio.h>   
// int main(){ 
//     for(int i=1; i<=5; i++){
//         for(int j=1; j<=i; j++){
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;   
// }   