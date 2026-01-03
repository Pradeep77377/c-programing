// // print "hello " 5 times

// #include <stdio.h>

// void print_hello(int count);

// int main(){
//     print_hello(5);
//     return 0;
// }

// void print_hello(int count){
//     if(count == 0){
//         return;
//     }
//     printf("hello\n");
//     print_hello(count - 1);

// }

// math=
// f(x)=x^2
// sum of first n natural number= 1+2+3+....+n

// #include <stdio.h>

// int sum(int n);

// int main(){
//     printf("sum is : %d\n", sum(5));
//     return 0;
// }

// int sum(int n){
//     if(n==1){
//         return 1;
//     }
//     int sumNm1= sum(n-1);  // sum of 1 to n
//     int sumN= sumNm1 + n;
//     return sumN;
// }



// factorial of n
// SUM(N) = SUM(n-1) * n
// fact(n) = fact(n-1) * n

// #include <stdio.h>
// int fact(int n);

// int main(){
//     printf("fact is: %d", fact(5));
//     return 0;
// }

// int fact(int n){
//     if( n ==1 ){
//         return 1;
//     }
//     int factNum1 = fact(n - 1);
//     int factN = factNum1 * n;
//     return factN;
// }


// #include <stdio.h>
// int fact(int a);

// int main(){
//     int a;
//     printf("enter your number: ");
//     scanf("%d", &a);
//     printf("fact of %d is = %d",a , fact(a));
//     // printf("fact is: %d", fact(5));
//     return 0;
// }

// int fact(int a){
//     if( a ==1 ){
//         return 1;
//     }
//     // int factNum1 = fact(a - 1);
//     // int factN = factNum1 * a;
//     return fact(a - 1) * a;
// }


// #include <stdio.h>
// int fact(int a);
// //it crach the code
// int main(){
//     printf("fact of %d is = %d", fact(4));
//     return 0;
// }

// int fact(int a){
//     printf("calculate fact of n: %d", a);
//     return fact(a - 1) * a;
// }


// write a fun to print n term of fibonacci sequence
// #include <stdio.h>

// int fib(int n);

// int main(){
//     printf("%d\n", fib(6));
//     return 0;
// }

// int fib(int n){
//     if (n==0){
//         return 0;
//     }
//     if (n==1){
//         return 1;
//     }

//     int fibNm1 = fib(n-1);
//     int fibNm2 = fib(n-2);
//     int fibN = fibNm1 + fibNm2;
//     //printf("fib of %d is: %d\n", n, fibN);
//     return fibN;
// }

#include <stdio.h>

int main() {
    int n, first = 0, second = 1, next;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci sequence:\n");

    for (int i = 1; i <= n; i++) {
        if (i == 1) {
            printf("%d ", first);
        } else if (i == 2) {
            printf("%d ", second);
        } else {
            next = first + second;
            printf("%d ", next);
            first = second;
            second = next;
        }
    }

    return 0;  
}
