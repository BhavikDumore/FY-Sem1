//Write a function to compute the greatest common divisor of two given numbers
#include<stdio.h>
void hcf(int ,int );
int main(){
    int n,m;
    printf("Enter 1st number :");
    scanf("%d",&n);
     printf("Enter 2nd number :");
    scanf("%d",&m);
    hcf(n,m);
//    printf("The GCD of %d and %d is %d\n", n, m, hcf(n, m));

    return 0;
}
void hcf(int x,int y){
    while (y != 0)
    {
         int temp = y;
        y= x% y;
        x = temp;
    } 
        printf("The HCF is %d",x);
}