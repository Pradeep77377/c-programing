#include<stdio.h> 

int main(){
    float a;
    int b;
    char unit;

    printf("enter temp: ");
    scanf("%f", &a);

    printf("enter your unit(c/f/k) : ");
    scanf(" %c", &unit);

    printf("enter conversion type (1=Fahrenheit, 2=Kelvin, 3=Celsius): ");
    scanf("%d", &b);

    if (unit == 'c' ){
        if (b == 1){
            float f;
            f=(a*9/5)+32;
            printf("temperature in fahrenheit is : %f\n", f);
        }
        else if(b == 2){
            float k;
            k=a + 273.15;
            printf("temperature in kelvin is : %f\n", k);
        }
        else if (b == 3){
            printf("temperature in kelvin is : %f\n", a);
        }
        else{
            printf("invalid input\n");
        }
}
    else{
        printf("invalid unit\n"); 
    }   
    return 0;
}

