#include<stdio.h>

void sort(int n,int b[]){
        for(int i=0;i<n-1;i++){
            for(int j=0;j<n-1-i;j++){
                if(b[j]>b[j+1]){
                    int temp=b[j];
                    b[j]=b[j+1];
                    b[j+1]=temp;
                }
            }
        }
        printf("The short array");
        for(int i=0;i<n;i++){
            printf("%d ",b[i]);
        }  
}

int main(){
    int n;
    printf("enter the size of an arry :");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        printf("Enter the %d element",i+1);
        scanf("%d",&a[i]);
       
    }
     sort(n,a);
    return 0;
}


