// function = it is a block of code that performs a particular task
// recursion = it is a process in which a function calls itself directly or

// function 
// syntax:
// function prototype
// void printHello(){
// printf("hello");} // function prototype    void matkb khali  

// int main(){      
// printhello(); 
// return 0;
// }

// #include<stdio.h>

// void printhello(); // declaration

// int main(){
//     printhello();  //function calling itself    
//     return 0;
// }
// void printhello(){   //function declaration
//     printf("hello");
// }


// #include<stdio.h>

// void printhello(); // declaration

// int main(){
//     for(int i=1; i<=5; i++){
//         printhello();
//     }
//     // printhello();  //function calling itself    
//     return 0;
// }
// void printhello(){   //function declaration
//     printf("hello\n");
// }


// write a program one to print "hello" and scond to print "good bye"

// #include<stdio.h>
// void printHello();
// void printGoodBye();    


// int main(){
//     printHello();
//     printGoodBye();
//     return 0;
// }

// void printHello(){
//     printf("hello\n");
// }

// void printGoodBye(){
//     printf("good bye\n");
// }   


// write a fun that print namste is user in indaian and bonjour if the user is in france

// #include<stdio.h>

// void indian();
// void france();

// int main(){
//     char name;
//     printf("enter f for frache and i for indian: ");
//     scanf("%c", &name); 

//     if(name=='i'){
//         indian();     
//     }
//     else {
//         france();
//     }
//     return 0;
// }
// void indian(){
//     printf("namste\n"); 
// }
// void france(){
//     printf("bonjour\n");
// }   


// #include<stdio.h>
// int sum(int a, int b);

// int main(){ 
//     int a, b;
//     printf("enter first number: ");
//     scanf("%d", &a);        
//     printf("enter second number: ");                         
//     scanf("%d", &b);    

//     int s= sum(a, b) ;
//     printf("the sum is %d", s);     
//     return 0;   
// }

// int sum (int a, int b){
//     return a + b;
// }   

// n number of table


// #include<stdio.h>
// int sum(int a, int b);
// void printtable(int n);


// int main(){ 
//     int n;
//     printf("enter number: ");
//     scanf("%d", &n);        
//     printtable(n);  //(n)argument or actual parameter
//     //printf(sum) 
//     return 0;}

// int sum(int x, int y){
//     return x + y;
// }

// void printtable(int n){    // (int n)parameter or formal parameter
//     for(int i=1; i<=10; i++){
//         printf("%d\n", n*i);
//     }
// }



#include<stdio.h> 



