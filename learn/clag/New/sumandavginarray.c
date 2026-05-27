#include<stdio.h>
int main(){
    int n,sum=0;
    printf("Enter the size of an array:");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        printf("Enter the %d number ",i+1);
        scanf("%d",&a[i]);
    }

      for(int i=0;i<n;i++){
        sum +=a[i];
    }
    printf("\nThe sum is %d\n",sum);
    int avg =sum/n;
    printf("\nyour avg is %d",avg);
    return 0;
}