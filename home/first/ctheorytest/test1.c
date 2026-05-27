#include<stdio.h>
int main(){
       int n,x;
       printf("Enter the length of string :");
       scanf("%d",&n);
       int a[n],b[n];
       for(int i=0;i<n;i++){
        printf("Enter the %d number",i);
        scanf("%d",&a[i]);

       }

       printf("Give the spliting point of an array :");
       scanf("%d",&x);

       for(int i=0;i<n;i++){
        b[i]=a[i+x];
          
          }   
          for(int i=0;i<(n-x);i++){
            printf("your array is %d\n",b[i]);
          }
          
         
          
          return 0;
}