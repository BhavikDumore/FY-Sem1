#include<stdio.h>
int main(){
     int n;
     printf("Enter a number");
     scanf("%d",&n);
     int product;
     for(int i=1;i<=n;i=i+1){
        
        product=i*i;
    
        
       printf("%d\n",product);
       
     }
    
    return 0;
}