// A variable  that stores the memory address of another variable 
// * value at address
// & address of 
// # include<stdio.h>

// int main (){
//     float age = 22.00;
//     float *ptr = &age;
//     float **pptr = &ptr;
//     printf("%f", **pptr);
    
//     return 0;
// }


/////////////////////////////////////////////////////////////////////////


// #include<stdio.h>

// void square(int n);
// void _square(int *n);
// int main(){

// int number = 9;
// square(number); 
// printf("number is : %d", number );


// _square(&number);
// printf("number = %d\n", number);

//     return 0;
// }
// void square(int n){
//     n = n*n;
//     printf("square = %d\n", n);
// }

// void _square(int *n){
//     (*n) = (*n) * (*n);
//     printf("\nSquare = %d\n", *n);
// }



//////////////////////////////////////////////////////////////////////////////////////////


// Q  swap 2 number a,b

// #include<stdio.h>
//  void swap(int *a , int *b);

// int main (){
//       int x = 3 , y = 5;
//       swap(&x , &y);
//       printf("x = %d & y = %d\n", x ,y);


//     return 0;
// }

// void swap(int *a , int *b){
//     int t = *a;
//     *a = *b;
//     *b = t;
// }

////////////////////////////////////////////////////////////////////////////////////////

// #include<stdio.h>

// void dowork(int a , int b , int *sum , int *prod , int *avg ) ;

// int main(){
//   int a = 3 , b = 14;
//   int sum , prod , avg ;
//   dowork(a ,b ,&sum ,&prod , &avg);

//   printf("sum is : %d , prod = : %d , avg is : %d\n", sum , prod , avg);
//     return 0;
// }

// void dowork(int a , int b , int *sum , int *prod , int *avg ){
//     *sum = a + b; 
//     *prod = a*b;
//     *avg = (a+b)/2;
// }


















