#include<stdio.h>
// // Declaration / prototype//
// void printHello();


// int main () {
//     printHello(); //function call //
//     printHello();
//     printHello();
//     return 0;
// }

// //function definition //
// void printHello(){
//     printf("Hello !  \n");
// } 



///////////////////////////////////////////////////////////////////////////////////////


// #include<stdio.h>
// void printmyname();  //Declaration //

// int main () {
//     printmyname ();  //funtion call //
//     printmyname ();
//     return 0 ;
// }
// // function definition //
// void printmyname(){
//     printf("Gaurav Singh\n");
// }




/////////////////////////////////////////////////////////////////////////////////////

// #include<stdio.h>
// void printmynumber();  //Declartion //
// void printmyname();


// int main (){
//     printmynumber();   //Function call // 
//      printmynumber();
//       printmynumber();
//     printmyname();  

//    return 0 ;   
// }
// //Function definition //
// void printmynumber(){
//     printf("996958028694\n");
//     printf("vimlesh kumar singh\n");
// }
// void printmyname(){
//     printf("Gauranshi\n");
// }


/////////////////////////////////////////////////////////////////////////////////////

// # include<stdio.h>
// void printAnshika();
// void printGauranshi();

// int main () {
//     printAnshika();
//     printGauranshi();
//     return 0 ;
//  }

// void printAnshika(){
//     printf("I love you Anshika\n");
//     printf("I miss you\n");
// }
// void printGauranshi(){
//     printf("I am coming");
// }



///////////////////////////////////////////////////////////////////////////////////


// #include<stdio.h>

// void namsate();
// void hello();

// int main (){
//     char ch;
//     printf("Enter a character if indian 'i' and america 'a' :   " );
//     scanf("%s",&ch);
    
//     if(ch == 'i'){
//         printf("indian");
//     }
//     else if(ch == 'a'){
//         printf("america");
//     }
//     else{
//         printf("not a sufficient data");
//     }

//     return 0 ; 
// }

// void namste(){
//    printf("aaiye aapka swagat h\n");
// }
// void hello(){
//     printf("Hello everyone\n");
// }




/////////////////////////////////////////////////////////////////////////////////////



//  #include<stdio.h>

//  int sum(int a,int b);

//  int main (){
//     int x,y ;
//     printf("Enter first number : ");
//     scanf("%d",&x);
//     printf("Enter second number : ");
//     scanf("%d",&y);

//     int s = sum(x , y);
//     printf("sum is  : %d\n ", s);
//     return 0 ;
//  }

//  int sum(int a,int b){
//     return a + b ;
//  }





//////////////////////////////////////////////////////////////////////////////////////



// #include<stdio.h>
// void printtable(int n);

// int main(){
//     int n; 
//     printf("Enter your number to print table : ");
//     scanf("%d",&n);

//     printtable(n);

//     return 0 ;
//     }

// void printtable(int n){
//     for(int i = 1; i <= 10; i++){
//         printf("%d\n", i*n);
//     }
// }




///////////////////////////////////////////////////////////////////////////////////////////////


// #include<stdio.h>
// void printmyname();

// int main () { 
//       printmyname();
//       printmyname();
//       printmyname();

//     return 0 ;
// }


// void printmyname(){
//     printf("\nGaurav singh");
// }


/////////////////////////////////////////////////////////////////////////////////////////////

// #include<stdio.h>

// void calculateprice(float value);

// int main (){
//   float value = 100.0;
//   calculateprice(value);

//     return 0 ;
// }
// void calculateprice(float value){
//     value = value + (0.18 * value);
//     printf("final price is :%f",value);
// }




////////////////////////////////////////////////////////////////////////////////////////


// #include<stdio.h>
// void printtable(int n);

// int main (){
//     int n;
//     printf("Enter your number : ");
//     scanf("%d",&n);
//     printtable(n);


//     return 0;
// }

// void printtable(int n){
//     for(int i =1 ; i<=10; i++){
//         printf("%d\n",i*n);
//     }
//     }


////////////////////////////////////////////////////////////////////////////////////////



// #include<stdio.h>
// void printcalculateprice(float value);

// int main () {
//      float value ;
//      printf("enter your price : " );
//      scanf("%f",&value);

//     printcalculateprice(value);

//     return 0 ; 
// }

// void printcalculateprice(float value){
//     printf("Actual price  of the product : %0.2f ", value = value + 0.18*value);
    
// }



//////////////////////////////////////////////////////////////////////////////////////////


//Use library functions to calculate the square of a number given by user //


// #include<stdio.h>
// #include<math.h>

// int calculateanswer(int x ,int y);
// int main (){
//     int x ,y;
//    printf("Enter your base number : ");
//    scanf("%d",&x);
//    printf("Enter your power number : ");
//    scanf("%d",&y);
//    calculateanswer(x,y);
//     return 0 ;
// }

// int calculateanswer(int x ,int y){
//     int power = pow(x,y);
//     printf("square of a number %d", power);
// }



////////////////////////////////////////////////////////////////////////////


// #include<stdio.h>
// #include<math.h>

// float squarearea(float side);
// float circlearea(float rad);
// float rectanglearea(float a , float b);

// int main (){
//     float a = 5;
//     float b = 10;
//     printf("Area of rectangle : %0.2f",  rectanglearea(a,b));

//     return 0;
// }

// float squarearea(float side){
//     return side * side ;
// }
// float circlearea(float rad){ 
//     printf("area of circle :  %f", rad*3.14*rad);
// }
// float rectanglearea(float a , float b){
//     printf("%f", a*b);
// }


///////////////////////////////////////////////////////////////////////////

// #include<stdio.h>
 
// void printHW(int n);

// int main (){
//     int n;
//     printf("Enter a numbr : ");
//     scanf("%d",&n);
//     printHW(n);

//     return 0;
// }

// void printHW(int n){
//     if(n == 0){
//         return;
//     }
//     printf("hello world\n");
//     printHW(n - 1);
// }



////////////////////////////////////////////////////////////////////////////////////////


// #include<stdio.h>

// int sum(int n);

// int main(){
//     int n;
//     printf("Enter your number : ");
//     scanf("%d",&n);
//     printf("sum is :  %d",sum(n));
 
//     return 0;

// }


// int sum(int n){
//     if (n == 1){
//         return 1;
//     }
// int sumM1 = sum(n-1);
// int sumN = sumM1 + n;
// return sumN;
// }



//////////////////////////////////////////////////////////////////////////////////////



// factorial of n


// #include<stdio.h>
// int factorial(int n);

// int main(){
//     int n ;
//    printf("Enter your number : ");
//    scanf("%d",&n);
//    printf("factorail of n is : %d  ", factorial(n));
//    return 0;
// }

// int factorial(int n){
//     if(n == 0){
//         return 1;
//     }
//     int factorialnM1 = factorial(n-1);
//     int factorialN = factorialnM1*n;
//     return factorialN;
// }




//////////////////////////////////////////////////////////////////////////////////////////




// Write a function to calculate percentage of a student from marks in science , math & sanskrit .


// #include<stdio.h>

// int calculateper(int math , int science , int sanskrit);

// int main (){
//     int math = 95;
//     int science = 98;
//     int sanskrit = 99;

//     printf("percentage is :  %d", calculateper(math , science, sanskrit));

//     return 0 ;
// }

// int calculateper(int math , int science , int sanskrit){
//     return ((math + science + sanskrit)/3);
// }



// #include<stdio.h>

// float billunit(int unit);

// int main(){
//     float unit;
//     printf("Enter your unit electricity : ");
//     scanf("%f",&unit);
//     billunit(unit);
//     return 0;
// }

// float billunit(int unit){
//     if(unit <=  50){
//         printf("%f",unit*0.50);
//     }
//     else if (unit > 50 && unit < 150){
//         printf("%f", unit*0.75);
//     }
//     else if (unit > 150 && unit < 250){
//         printf("%f", unit*1.2);
//     }
//     else if(unit > 250 ){
//         printf("%f", unit*1.5);
//     }
   
// }





