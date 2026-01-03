// #include<stdio.h> 

// void calculate_price(float value);

// int main(){
//     float value = 100.0;
//     calculate_price(value);
//     return 0;
// }

// void calculate_price(float value){
//     value = value + (0.18 * value);
//     printf("final price is : %f", value);
// }


// #include<stdio.h> 

// void calculate_price(float n, float news);

// int main(){
//     float n, news;
//     printf("enter your price: ");
//     scanf("%f", &n);
//     calculate_price(n, news);
//     // printf("")
//     return 0;
// }

// void calculate_price(float n, float news){
//     float total;
//     total = n + (0.18 * n);
//     printf("final price is : %f\n", total);
//     printf("your gst is %f", total - n);
// }




// #include <stdio.h>

// void calculate_price(float n, float gst);

// int main() {
//     float n, gst;
//     printf("Enter price: ");
//     scanf("%f", &n);

//     calculate_price(n, gst);   // incorrect function call

//     return 0;
// }

// void calculate_price(float n, float gst) {   // incorrect function definition
//     float total;
//     total = n + (0.18 * n);
//     printf("Final price: %f\n", total);
//     printf("Your GST is %f\n", total - n);
// }


// #include<stdio.h> 

// void calculate_price(float new, float n);

// int main(){
//     float new, n;
//     printf("enter your number: ");
//     scanf("%f", &n);
//     calculate_price(new, n);
//     // printf("")
//     return 0;
// }

// void calculate_price(float new, float n){
//     new = n + (0.18 * n);
//     printf("final price is : %f\n", new);
//     printf("your gst is %f", new - n);
// }


// #include<stdio.h> 

// void calculate_price(float n);

// int main(){
//     float n;
//     printf("enter your number: ");
//     scanf("%f", &n);
//     calculate_price(n);
//     // printf("")
//     return 0;
// }

// void calculate_price(float n){
//     n = n + (0.18 * n);
//     printf("final price is : %f\n", n);
// }


// #include<stdio.h> 

// void calculate_price(float value);

// int main(){
//     float value = 100.0;
//     calculate_price(value);
//     printf("value is : %f\n", value);
//     return 0;
// }

// void calculate_price(float value){
//     value = value + (0.18 * value);
//     printf("final price is : %f\n", value);
// }



// use library fun to calculate the square of a no. given by user



// #include<stdio.h> 
// // #include<math.h> 

// int square(int n);

// int main(){
//     int n;
//     printf("enter your number: ");
//     scanf("%d", &n);

//     square(n);
//     return 0;
// }

// int square(int n){
//     int total;
//     total = n * n;
//     printf("the square of number is: %d", total);
    
// }



// #include<stdio.h> 
// #include<math.h> 

// int square(int n);

// int main(){
//     int n;
//     printf("enter your no.: ");
//     scanf("%d", &n);
//     printf("%f", pow(n,2));
//     // scanf("%d", &n);

//     // square(n);
//     return 0;
// }


// write a fun to calculate area of square,, a circle and a rectangle


// #include<stdio.h> 
// #include<math.h>

// float square(float side);
// float circle(float radius);
// float rectangle(float a, float b);

// int main(){
//     float side, radius, a, b;
//     a=5.0;
//     b=10.0;
//     printf("Area of rectangle is: %f\n", rectangle(a, b));
//     // printf("Enter side of square: ");
//     // scanf("%f", &side);
//     // printf("Enter radius of circle: ");
//     // scanf("%f", &radius);
//     // printf("Enter length and breadth of rectangle: ");
//     // scanf("%f %f", &a, &b);

//     // printf("Area of square is: %f\n", square(side));
//     // printf("Area of circle is: %f\n", circle(radius));
//     // printf("Area of rectangle is: %f\n", rectangle(a, b));

// }

// float square(float side){
//     return side * side;
// }

// float circle(float radius){
//     return 3.14 * radius * radius;
// }

// float rectangle(float a, float b){
//     return a * b;
// }



// #include<stdio.h> 
// #include<math.h>

// float square(float side);
// float circle(float radius);
// float rectangle(float a, float b);

// int main(){
//     float side, radius, a, b;
    
//     printf("Enter side of square: ");
//     scanf("%f", &side);
//     printf("Enter radius of circle: ");
//     scanf("%f", &radius);
//     printf("Enter length and breadth of rectangle: ");
//     scanf("%f %f", &a, &b);

//     printf("Area of square is: %f\n", square(side));
//     printf("Area of circle is: %f\n", circle(radius));
//     printf("Area of rectangle is: %f\n", rectangle(a, b));

// }

// float square(float side){
//     return side * side;
// }

// float circle(float radius){
//     return 3.14 * radius * radius;
// }

// float rectangle(float a, float b){
//     return a * b;
// }



// #include<stdio.h> 
// #include<math.h>

// float square(float side);
// float circle(float radius);
// float rectangle(float a, float b);

// int main(){
//     float side, radius, a, b;

//     printf("choice 1=square, 2=circle, 3=rectangle: ");

//     int choice;
//     scanf("%d", &choice);
    
//     if (choice ==1){
//         int side;
//         printf("enter your no.: ");
//         scanf("%d", &side);
//         square(side);
//         printf("Area of square is: %f\n", square(side));

//     }
//     else if (choice ==2){
//         int radius;
//         printf("enter your no.: ");
//         scanf("%d", &radius);
//         circle(radius);
//         printf("Area of circle is: %f\n", circle(radius));
//     }
//     else if (choice ==3){
//         int a, b;
//         printf("enter your no.: ");
//         scanf("%d %d", &a, &b);
//         rectangle(a, b);
//         printf("Area of rectangle is: %f\n", rectangle(a, b));
//     }
//     else{
//         printf("invalid input\n");
//     }
// }

// float square(float side){
//     return side * side;
// }

// float circle(float radius){
//     return 3.14 * radius * radius;
// }

// float rectangle(float a, float b){
//     return a * b;
// }