#include<stdio.h>
int main(){
    int n,k,b;
        printf("Enter the size of an array:");
    scanf("%d",&n);
    int a[n];
    printf("Enter the array :");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    printf("enter the place where you want to delete number:");
    scanf("%d",&k);
    //  printf("enter the place where you want to enter number:");
    // scanf("%d",&b);

    // a[k]=b;
    // printf("New array is :");
    //     for(int i=0;i<n;i++){
    //     printf("%d ",a[i]);
    // }

        a[k]=-1;
    printf("New array is :");
        for(int i=0;i<n;i++){
            if(a[i]!=-1)
        printf("%d ",a[i]);
    }

    return 0;
}