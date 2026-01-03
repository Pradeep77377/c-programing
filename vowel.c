#include<stdio.h>

int main(){
    char n;
    int count=0;
    printf("enter char: ");
    scanf("%c", &n);

    if(n=='a' || n=='e'|| n=='i' || n=='o' || n=='u' || n=='A' || n=='E' || n=='I' || n=='O' || n=='U'  ){
        count++;
        printf("the char is vowel\n");
    }
    else{
        printf("the char is not vowel\n");
    }
}