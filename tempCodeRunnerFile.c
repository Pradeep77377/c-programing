
#include<stdio.h> 
// #include<math.h> 

int square(int n);

int main(){
    int n;
    printf("enter your number: ");
    scanf("%d", &n);

    square(n);

}

int square(int n){
    int total;
    total = n * n;
    printf("the square of number is: %d", total);
    return 0;
}