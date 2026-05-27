#include<stdio.h>
int main(){
       int n,temp;
        printf("Enter the size of an array:");
    scanf("%d",&n);
    int a[n],b[n];
    for(int i=0;i<n;i++){
        printf("Enter the %d number ",i+1);
        scanf("%d",&a[i]);
    }

         for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(a[j] > a[j+1]){
                temp=a[j];
                a[j]=a[j+1];
               a[j+1]=temp;
            }
        }
    }
     printf("The second highest number is %d",a[n-2]);
       


    return 0;

}