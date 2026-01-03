// #include<stdio.h>
// int main(){
//     int a, b;
//     printf("enter your first number: ");
//     scanf("%D", &a);
//     printf("enter your second number: ");
//     scanf("%d", &b);
//     a=a-b;
//     b=a+b;
//     a=b-a;
//     printf("your first number is %d\n", a);
//     printf("your second number is %d\n", b);
//     return 0;       
// }



// #include<stdio.h>
// int main(){
//     int a, b, temp;
//     printf("enter your first number: ");
//     scanf("%D", &a);
//     printf("enter your second number: ");
//     scanf("%d", &b);
//     temp=a;
//     b=temp;
//     temp=b;
//     a=temp;
//     printf("your first number is %d\n", a);
//     printf("your second number is %d\n", b);
//     return 0;       
// }


#include<stdio.h>
int main(){
    int a, b, temp;

    printf("enter your first number: ");
    scanf("%d", &a); // Corrected %D to %d

    printf("enter your second number: ");
    scanf("%d", &b);

    // Swapping logic (incorrectly implemented)
    temp = a;  //store a value in temp
    a = b;   //store b value n a
    b = temp;    // store temp value n a


    printf("your first number is %d\n", a); // Will print original a
    printf("your second number is %d\n", b); // Will print original a (because b was overwritten)

    return 0;
}
