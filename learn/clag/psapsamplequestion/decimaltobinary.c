#include<stdio.h>
int main(){
      
         int n,a[100],i=0,l=0,one=0;
       printf("Enter the Number:");
       scanf("%d",&n);
       while (n>0)
       {
        a[i]=n%2;
        n=n/2;
        i++;
        
       } 

       for(int j=i-1;j>=0;j--){
        printf("%d",a[j]);
       l++;
       }printf("\n");

        for (int i = 0; i < l; i++)
        {
            if(a[i]==1){
               one++;
            }
        } printf("The number of 1s in Binery number %d",one);
        
       return 0;
       }     
       
    