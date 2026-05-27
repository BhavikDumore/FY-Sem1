#include<stdio.h>
int main(){
    int n,a[100],i=0;
    printf("Enter number :");
    scanf("%d",&n);
    while(n>0){
        a[i]=n%10;
        n=n/10;
        i++;
    }

    int sum=a[0]+a[i-1];
    printf("The sum of first and last number is %d",sum);
    return 0;
}