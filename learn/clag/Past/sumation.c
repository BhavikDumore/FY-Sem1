#include<stdio.h>
int main(){
     int n;
     printf("Enter a number");
     scanf("%d",&n);
    int fact=1;
     int sum=0;
     for(int i=1;i<=n;i++){
           fact *=i;
           printf("%d\n",fact);
          
     sum=sum+fact;
     }
     
     printf("\nsum is%d",sum);
    
    return 0;
}