#include<stdio.h>
int main(){
    int n,a,b=0;
    printf("enter number :");
    scanf("%d",&n);
     printf("\nThe origtnal  number is :%d",n);
    while(n>0){
        a=n%10;
        b=b*10+a;
        n=n/10;
    }
    printf("\nThe reverse number is :%d",b);
    return 0;
}