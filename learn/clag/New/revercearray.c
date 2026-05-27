#include<stdio.h>
int main(){
    int n;
        printf("Enter the size of an array:");
    scanf("%d",&n);
    int a[n],b[n];
    for(int i=0;i<n;i++){
        printf("Enter the %d number ",i+1);
        scanf("%d",&a[i]);
    }
     for(int i=0;i<n;i++){
        b[i]=a[n-1-i];
    }
    printf("The reverse string is");
    for(int i=0;i<n;i++){
    printf(" %d",b[i]);
    }

    return 0;
}