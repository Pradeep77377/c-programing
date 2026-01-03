#include<stdio.h>       
int main(){
    int n, reverse=0;
    printf("enter your number: ");
    scanf("%d", &n);
    while(n!=0){
        int digit= n%10;
        reverse= reverse*10 + digit;
        n= n/10;
    }
    printf("the reverse number is %d", reverse);
    return 0;   
}


// #include<stdio.h>       
// int main(){
//     int n, reverse=0;
//     printf("enter your number: ");
//     scanf("%d", &n);
//     for(int i=n; i!=0; i=i/10){
//         int digit= i%10;
//         reverse= reverse*10 + digit;    
//     }
//     printf("the reverse number is %d", reverse);
//     return 0;   
// }