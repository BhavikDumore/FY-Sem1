#include<stdio.h>
int main(){
      
         int n,a[100],i=0;
       printf("Enter the Number:");
       scanf("%d",&n);
       while (n>0)
       {
        a[i]=n%2;//reminder save honar
        n=n/2;//value of n is half
        i++;
        
       } 

       for(int j=i-1;j>=0;j--){
        printf("%d",a[j]);
       }printf("\n");

       
       return 0;
       }     
       
    