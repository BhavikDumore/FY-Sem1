#include<stdio.h>
int main(){
    int n,next;
    printf("Uoto what you want to print series:");
    scanf("%d",&n);
     int a=0,b=1;
    printf("%d  ",a);
    printf("%d ",b);

    for(int i=1;i<=n;i++){
         next=a+b;
         a=b;
         b=i;
         printf("%d  ",next);
    }
    return 0;
}