#include<stdio.h>
int main(){
    int n;
    printf("Enter the size of an array:");
    scanf("%d",&n);
    int a[n];
    printf("Enter the array :");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++)
    {
        if(a[i]%2==0){
            a[i]=-1;
        }
    }
      for(int i=0;i<n;i++)
    {
        if(a[i]!=-1){
         printf("%d ",a[i]);
        }
    }printf(" are the not prime number");

    return 0;
}