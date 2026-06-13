#include<stdio.h> 
#include<math.h>

int main(){
 
 //Find the largest number among the three numbers//

// float a , b , c ;
// printf("Enter your first number : ");
// scanf("%f",&a);
// printf("Enter your first number : ");
// scanf("%f",&b);
// printf("Enter your first number : ");
// scanf("%f",&c);
// if(a > b & b > c){
//     printf("largest number is : %.2f",a);
// }
// else if(b > a & a > c){
//     printf("largest number is : %.2f",b);
// }
// else{
//     printf("largest number is : %.2f",c);
// }

//////////////////////   prime number ////////////////////////////////


// int n ;
// printf("Enter your number : ");
// scanf("%d",&n);
// int count = 0 ;
// for(int i = 1 ; i <= n ; i++){
//     if(n % i == 0){
//         count++;
//     }
// }
// if(count == 2){
//     printf("Prime number");
//    }
//    else{
//     printf(" not a prime number");
//    }
 

///////////// add even number between the  given number by user ///////////


int n ;
printf("Enter your number : ");
scanf("%d",&n);
int sum = 0 ;
for(int i = 1 ; i <= n ; i++){
    if(i % 2 == 0){
        sum = sum + i;
    }
}
printf(sum);







    return 0;
}


