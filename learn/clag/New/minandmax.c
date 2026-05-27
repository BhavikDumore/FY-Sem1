#include<stdio.h>
int main(){
    int n;
        printf("Enter the size of an array:");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        printf("Enter the %d number ",i+1);
        scanf("%d",&a[i]);
    }
    //    int max=a[0]; 
    //    for(int i=0;i<n;i++){
    //    if(max<a[i]){
    //     max=a[i];
    //    }
    // }

     int min=a[0]; 
       for(int i=0;i<n;i++){
       if(min>a[i]){
        min=a[i];
       }
    }

      printf("The manimum value in the array is: %d\n", min);
    return 0;
}