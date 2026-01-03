// #include<stdio.h>       
// int main(){
//     int n, reverse=0, original;
//     printf("enter your number: ");
//     scanf("%d", &n);
//     original=n;
//     while(n!=0){
//         int digit= n%10;
//         reverse= reverse*10 + digit;
//         n= n/10;
//     }
//     if(original==reverse){
//             printf("the number is palindrome\n");            
//         }
//         else{
//             printf("the number is not palindrome\n");
//         }
//     return 0;   
// }



#include <stdio.h>

int main() {
    int n, reverse = 0, original;
    printf("Enter your number: ");
    scanf("%d", &n);

    original = n;  // store the original number

    while (n != 0) {
        int digit = n % 10;      // get the last digit
        reverse = reverse * 10 + digit;  // build the reversed number
        n = n / 10;              // remove the last digit
    }

    if (original == reverse) {
        printf("The number is a palindrome.\n");
    } else {
        printf("The number is not a palindrome.\n");
    }
    return 0;
}
