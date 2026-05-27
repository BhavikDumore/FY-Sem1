#include<stdio.h>
int main(){
    int a,b,f=0;
    printf("Enter the first number :");
    scanf("%d",&a);
       printf("Enter the second number :");
    scanf("%d",&b);
    if(a<b){
    for(int i=a;i<=b;i++){
        if(i%2==0){
             printf("%d is prime\n ",i);
        }
    }}
     if(a>b){
    for(int i=b;i<=a;i++){
        if(i%2==0){
            printf("%d is prime\n ",i);
        }
    }}
    return 0;
}