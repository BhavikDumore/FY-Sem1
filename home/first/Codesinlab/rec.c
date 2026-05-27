#include<stdio.h>
void main(){
    int a,fact;

    printf("Enter a number :");
    scanf("%d",a);

    fact=factorial(a);
    printf("Factorial value=%d",fact);

}

void factorial