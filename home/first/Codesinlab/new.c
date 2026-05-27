#include<stdio.h>
int main(){
     int n;
     printf("Enter a number");
     scanf("%d",&n);
     int sum = 0;
     for(int i=1;i<=n;i++){
        sum += i;
     }printf("\nsum upto %d is %d",n,sum);
    
    return 0;
}