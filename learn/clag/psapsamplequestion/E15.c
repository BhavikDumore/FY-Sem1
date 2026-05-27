#include<stdio.h>
int main(){
    int a,b,f=0;
    printf("Enter the lower limit :");
    scanf("%d",&a);
     printf("Enter the upper limit :");
    scanf("%d",&b);  
    for(int i=a;i<=b;i++){
        int sum=0;
        for(int j=1;j<=i/2;j++){
            if(i%j==0){
               sum +=j;
            
               }
            }  
             if(sum == i){
               printf("%d is a perfect number \n",i); }
    }
 
    return 0;
}