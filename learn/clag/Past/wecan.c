#include<stdio.h>
int main(){
    
     int n;
     printf("Enter a number");
     scanf("%d",&n);
     float fact=1;
     float sum=1;
     for(int i=1;i<=n;i++){
           fact *=i;
           printf("%f\n",fact);
          
     sum=sum+(1/fact);
     }
     
     printf("\nsum is%f",sum);
    
    return 0;
}