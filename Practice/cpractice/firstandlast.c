#include<stdio.h>
int main(){
    int n,i=0;
    printf("Enter the number :");
    scanf("%d",&n);
    int a[n];
    while(n>0){
        a[i]=n%10;
        n /=10;
        i++;
    }
    int sum=0;
    sum=a[0]+a[i-1];
    printf("the sum ism:%d",sum);

    return 0;
}