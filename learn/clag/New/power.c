// Two numbers are entered through the
// keyboard. Write a program to find the value of one
// number raised to the power of another.

#include<stdio.h>
int main(){

     int a,b,pow=1;
     printf("enter a base number :");
     scanf("%d",&a);
     printf("enter a power number :");
     scanf("%d",&b);

     for(int i=1;i<=b;i++){
         pow =pow*a;
     }  printf("Number rise to power is:%d",pow);

    return 0;
}