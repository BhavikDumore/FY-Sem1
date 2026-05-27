#include<stdio.h>
int main(){
     int n,x;
       printf("Enter the length  :");
       scanf("%d",&n);
        printf("Enter the width :");
       scanf("%d",&x);

       for(int i=1;i<=n;i++){
        for(int j=1;j<=x;j++){
            if(i==1||i==n||j==1||j==x){
                printf("*");
            }
            else printf(" ");
            
        }printf("\n");
       }

    return 0;
}
