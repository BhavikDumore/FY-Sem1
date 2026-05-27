#include<stdio.h>
int main(){
    int n;
    printf("enter the size of an array :");
    scanf("%d",&n);
    int a[n],b[n];
    for(int i=0;i<n;i++){
        printf("Enter the %d number ",i+1);
        scanf("%d",&a[i]);
    }
    int max=a[0];
    for(int i=0;i<n;i++){
        if(max<a[i]){
            max=a[i];
        }
    } printf("The maximum number is %d\n",max);
    int min=a[0];
    for(int i=0;i<n;i++){
        if(min>a[i]){
            min=a[i];
        }
    } printf("The minimum number is %d",min);
     
      int sum=0;
    for(int i=0;i<n;i++){
      sum +=a[i];
      
    }
    sum =sum - (min+max); 
    printf("\nThe sum of  number is %d",sum);
    return 0;
}