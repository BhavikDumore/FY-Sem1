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
     for(int i=0;i<n;i++){
        printf("Enter the %d number ",i+1);
        scanf("%d",&b[i]);
    }
     for(int i=0;i<n;i++){
         printf("\norignal value is %d\n",a[i]);
        
    }
     for(int i=0;i<n;i++){
         printf("\norignal value is %d\n",b[i]);
        
    }
     for(int i=0;i<n;i++){
       a[i]=a[i]+b[i];
    }
     for(int i=0;i<n;i++){
       b[i]=a[i]-b[i];
    }
     for(int i=0;i<n;i++){
       a[i]=a[i]-b[i];
    }
     printf("Swap value is");
     for(int i=0;i<n;i++){
         printf("%d ",a[i]);
       
    }
    printf("\nSwap value is");
     for(int i=0;i<n;i++){
         printf(" %d ",b[i]);
       
    }

  
    return 0;
}