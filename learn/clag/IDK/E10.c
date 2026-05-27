#include<stdio.h>
int main(){
    int n;
    printf("Enter Limit of an array");
    scanf("%d",&n);
    int k,a[n];
    printf("Enter array :\n");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("Enter the key element :");
    scanf("%d",&k);
    printf("The split array is :");
    for(int i=k;i<n;i++){
        printf("%d ",a[i]);
    }
    for(int i=0;i<k;i++){
        printf("%d ",a[i]);
    }
    return 0;
}