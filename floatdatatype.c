#include <stdio.h>
#include<math.h>
// 180
int main(){

//  Starting from hello world //

    // printf("hello world");
    // printf("\nhello world");
    // printf("\nhello world");


// chapter - 1 //

// learn basic//

//     int age = 22; 
//     printf("\n age is %d",age);
//     float pi = 3.14;
//     printf("\n value of pi is = %f", pi);
//     char hashtag = '#';
//     printf("\nhashtag looks like this %c",hashtag );


//  taking input by opperater//

    // char mobile_number[20];
    // printf("\nEnter your mobile number");
    // scanf("%s", &mobile_number);
    // printf("mobile number of our class teacher : %s",mobile_number);


    // int Age;
    // printf("\nEnter your Age here"); 
    // scanf("%d",&Age); 
    // printf(" My Age : %d", Age);


// chapter - 2 //
    

//  write a program to calculate area of square (side is given)//

// float side;
// printf("\nEnter side");
// scanf("%f", &side);
// printf("area of square : %f", side * side );


// Write a program to calculate area of a circle.(radius is given)//

// float radius;
// printf("\nEnter radius");
// scanf("%f", &radius );
// printf("area is : %f", 3.14 * radius * radius);
  


//  write a program to calculate perimeter of a rectangle. (taken side  a , b from the user) //

// int  a,b;
// printf("\nEnter two side");
// scanf("%d,%d", &a,&b);
// printf("perimeter of rectangle : %d", 2*(a+b));



//take a number (n) from user & output its cube (n*n*n) //

// int A;
// printf("\nEnter a number ");
// scanf("%d", & A);
// printf("cube of number : %d", A*A*A);



//difine power commond //

// int b,c;
// printf("enter base number");
// scanf("%d", &b);
// printf("\nenter power number");
// scanf("%d", &c);
// int power = pow(b,c);
// printf("\n%d", power);


//find reminder //

// int x , y; 
// printf("enter your Dividend");
// scanf("%d",& x );
// printf("enter you Divisior");
// scanf("%d", & y );
// printf("%d", x%y);
 
//typeconversition//

// int flot; 
// printf("%.2f \n", 6/4.3);
// printf("%.2f \n", 7.0/3 ); 



//Relational operator //

// printf("\n%d", 4==4 );  
// printf("\n%d", 4==3 );
// printf("\n%d", 3>4 );
// printf("\n%d", 4>3 );
// printf("\n%d", 4>4 );
// printf("\n%d", 4>=4);

// printf("\n%d", 4!=3 );
// printf("\n%d", 4!=4 );


// logical operaters //

// printf("%d\n",  !((5<3) && (6<9)));

// printf("%d\n", !((3<5) && (6<9)));



//Q.  write a program to check a number is divisible by 2 or not ? //

// int x; 
// printf("Enter a number : ");
// scanf("%d", &x);
// printf("%d", x % 2 == 0 );


//Q.  if a number is greater than 9 & less than 100 - > true //

// int x; 
// printf("Enter a number : ");
// scanf("%d", & x);
// printf("%d\n", x > 9 && x < 100 );





// Q. Write a program to print the average of 3 numbers //


// int a,b,c;
// printf("\nEnter your first number : ");
// scanf("%d", &a);
// printf("\nEnter your second number : ");
// scanf("%d", &b);
// printf("\nEnter your third number : ");
// scanf("%d", &c);
// printf("%d\n", (a + b + c)/3 );


//Q. Write a program to print the smallest number //


    // int num1, num2, num3;
    
    // printf("\nEnter the number 1 : ");
    // scanf("%d", &num1);
    // printf("\nEnter the number 2 : ");
    // scanf("%d", &num2);
    // printf("\nEnter the number 3 : ");
    // scanf("%d", &num3);
    
    // int smallest = (num1 < num2) ? (num1 < num3 ? num3 : num1) : (num2 < num3 ? num2 : num3);
    
    // printf("\nSmallest Number : %d\n", smallest);


// Chapter - 3 //


//Q.Write a program to check if given character is digit or not. //


// char ch;
//     printf("enter a character \n");
//     scanf("%c", &ch);
//     if (ch>='0' && ch<='9')
//    { printf("number is digit");
//    }   
//    else
//  {printf("number is not digit");}



// int age;
// printf("Enter your age : ");
// scanf("%d", &age);
//  if (age>18)
//  {
//    printf("Adult\n");
//    printf("you can drive\n");
//    printf("you can ride\n");
//    printf("Ager app 18 se jada ke ho gye h aur abhi tk aapki koi GF  nhi h to aap es dharti pr bojh h");
//  }
//  else{
//      printf("Not adult\n");
//  }
 

// giving grad with the help of graph // 

// int num; 
// printf("Enter your marks : ");
// scanf("%d" , &num);
// if ( num < 100 && num > 90 )
// {       
//     printf("\n A" );
// }
// else if ( num < 90 && num > 80) {
//     printf("\n B");
// }
// else if ( num < 80 && num > 70) {
//     printf("\n C");
// }
// else {
//     printf("\n D", num < 70 && num > 30);
// }


// Ternary operators //

// int age; 
// printf("Enter your age : "); 
// scanf("%d", &age);
// age >=18 ? printf("adult \n")  :  printf("not adult \n ");




// switch // 

// int day; 
// printf("Enter day (1-7) : ");
// scanf("%d" , & day);
// switch (day)  {
//     case 1 : printf("\n monday");
//        break;
//     case 2 : printf("\n tuesday");
//        break;
//     case 3 : printf("\n wednesday");
//        break;
//     case 4 : printf("\n thursday");
//        break;
//     case 5 : printf("\n friday");
//        break;
//     case 6 : printf("\n saturday");
//        break;
//     case 7 : printf("\n sunday");
//        break;
//    case  8 : printf("\n Not a valid day!");
//        }
  




// Nested switch //


// int number;
// printf("Enter number : ");
// scanf("%d", & number);
// if (number >=0) { 
//     printf("positive\n");
//     if (number % 2 == 0 ) {
//         printf("even\n");
//     }
//     else{
//         printf("odd\n");
//     }
// }
// else {
//     printf("negative\n");
// }


// question  Write a code to check if a student passed or failed. (marks > 30 is pass , marks <= fail ) //

// int marks;
// printf("Enter your marks (0 - 100) :");
// scanf("%d", &marks);

//  if (marks<=30) {
//     printf("FAIL\n");
// }
// else if (marks > 30) { 
//     printf("pass\n");
// }
//  else {
//     printf("Wrong marks");
//  }

// int marks;
// printf("Enter your marks (0 - 100) :");
// scanf("%d", &marks);

// marks <= 30 ?   printf("fail\n") :  printf("pass\n");


// Question  Write a program to give grades to a student //

// int Marks;
// printf("Enter your Marks (0-100): ");
// scanf("%d",&Marks);
 
// if (Marks < 30 ) {
//     printf("\n C");
// } 
// else if (Marks >= 30 && Marks < 70) {
//     printf("\nB");
// }
// else if (Marks >= 70 && Marks < 90) {
//     printf("\nA");
// }
// else if (Marks >= 90 && Marks < 100) {
//     printf("\n A+");
// }
// else{
//     printf("\nNot a valid marks");
// }

// what is output of this program //

// int x = 2;
// if(x=1){
//     printf("x is equal to 1");
// }
// else { 
//     printf("x is not equal to 1");
// }


// Question  Write  a program to find if a character entered by user is upper case or not . //


// char chr;
// printf("Enter character : ");
// scanf("%c", & chr);

// if(chr >='A' && chr <='Z'){
//     printf("upper case");
// }
// else if (chr >='a' &&  chr <='z' )
//    { printf("lower case");
// }
// else { 
//     printf("Not a english letter");
// }


// Question : Write a program to check if  a  given number is Armstrong number or not.//


//  int num, originalNum, remainder, n = 0;
//     double result = 0.0;

//     printf("Enter an integer: ");
//     scanf("%d", &num);
//     originalNum = num;
//     // Find the number of digits in the given number
//     while (originalNum != 0) {
//         originalNum /= 10;
//         ++n;
//     }
//     originalNum = num;
//     // Check if the number is an Armstrong number
//     while (originalNum != 0) {
//         remainder = originalNum % 10;
//         result += pow(remainder, n);
//         originalNum /= 10;
//     }
//     if ((int)result == num)
//         printf("%d is an Armstrong number.\n", num);
//     else
//         printf("%d is not an Armstrong number.\n", num);



// //Question : Write a program to check if the given number is a natural number. //


// int number;
// printf("Enter a number to check the number is Natural or not : ");
// scanf("%d",&number);
// if(number > 0) {
//     printf("Natural Number");
// }
// else{
//     printf("Not a Natural Number");
// }


// Chapter - 4  (loop control instruction)//

// for(int i=1; i<=10; i=i+1) {
//     printf("RAJPOOT\n");
// }
  

// for (int i=0; i<=10; i=i+1){
//     printf("%d\n", i);
// }

         

// int a ;
// printf("Ente yor num : ");
// scanf("%d",&a);
// int i = 1 ;
// while(i < a){
//     printf("%d\n",i);
//     i++;
// }


//  Increment operater
// ++i (pre increment) 
// i++ (post increment)
// --i (pre  derement) 
// i-- (post derement)

// int i=1;
// printf("%d\n", i++);
// printf("%d\n",i++);
// printf("%d\n",i);
// printf("%d\n",i);
// printf("%d\n",i++);
// printf("%d\n",i++);
// printf("%d\n",i);
// printf("%d\n",i--);
// printf("%d\n",--i);


// for (float i=1; i<=10; i=i+1){
// printf("%.2f\n", i);}
// int j=1;
// while (j<=5)
// {
//    printf("Hello World\n");
//    j++;
// }


//Quesion : Print the number from 0 to n, if n is given by user .//

// int n;
// printf("Enter your number : ");
// scanf("%d",&n);

// int i = 0;
// while(i <= n)
// {
//    printf("%d\n",i);
//     i++;
// }   


// Question : Print the sum of first n natural numbers //

// int n;
// printf("Enter your num :");
// scanf("%d",&n);

// int sum = 0;
// for(int i=1; i<=n; i++){
//     sum = sum + i;
// }
// printf("sum is %d \n ",sum);


// for(int i = n; i >=1; i--){
//     printf("%d\n",i);
// }


//Print the table of a number input by the user //

// int n;
// printf("Enter number : ");
// scanf("%d",&n);
// for(int i=1; i<=10; i++) {
//     printf("%d\n", n*i);
// }


//break statement //


// for(int i=1 ; i<=5; i++){
//     if(i == 3){ 
//         break;
//     }
// printf("%d\n", i);
// }
//   printf("end");



// Keep taking numbers as input from user until user enters an odd number //


// int n;
// do {
// printf("Enter Number : ");    
// scanf("%d",&n);
// printf("%d\n" ,n);
// if(n % 2 !=0){
//     break;
//    }
// } while(1);
// printf("thank you ");



// Keep taking numbers as input from user until user enters a number which is multiple of 7 //


// int n;
// do {
//     printf("Enter number : ");
//     scanf("%d", &n); 
//     printf("%d\n", n);

//     if(n % 7 == 0){
//         break;
//     }
//     }while (1);
//     printf("Thank you\n");
    


// Continue statement //


// for(int n=1; n<=5; n++) {
//     if( n == 3 ){
//         continue;
//     }
//     printf("%d\n", n);
// }


// Print all number from 1 to 10 expect for 6 //


// for(int i=1; i<=10; i++) {
//     if(i == 6 ) {
//         continue;
//     }
//     printf("%d\n", i);
// }


// Print all the odd numbers from 5 to 50 //


// for(int n = 5; n<=50; n++) {
//     if( n % 2 == 0 ) {
//         continue;
//     }
//     printf("%d\n", n);
//   }


//Print the factorial of a number n //

// int n; 
// printf("Enter number : ");
// scanf("%d", &n );

// int x = 1;
// for(int i=1; i<=n; i++) {
//     x = x * i;
// }
// printf("final factorial is %d", x);


// Print reverse of the table for a number n. //


// int n;
// printf("\nEnter your number : ");
// scanf("%d", &n);
//  for(int i=10; i>=1; i-- ){
//     printf("%d\n", n*i);
//  }


// Calculate the sum of all numbers between 5 and 50 (including 5 & 50) //
// int sum = 0;
// for(int i = 5; i>=5 && i<=50; i++){
//     sum += i;
// }
// printf("Sum is %d", sum );



// Write a program to cheack if a number is prime or not. //


// int n , i , count=0;
// printf("enter a number ");
// scanf("%d", &n);
// for(i=1; i<=n; i++)
// {
//     if(n % i ==0 )
//     {
//         count++;
//     }
// }
// if(count==2)
// printf("prime number");
// else 
// printf("not a prime number");



return 0 ;

}
