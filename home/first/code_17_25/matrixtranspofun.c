#include<stdio.h>

void transpo(int n,int b[n][n]){
             printf("transpose of matrix\n");
            for(int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                   printf("%d ",b[j][i]);
                }
                printf("\n");
            }
}

int main(){
    int n;
    printf("enter the size of an arry :");
    scanf("%d",&n);
    int a[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
        printf("Enter the %d %delement",i+1,j+1);
        scanf("%d",&a[i][j]); 
        }
    }
    printf("The origenal matrix\n");
     for(int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                   printf("%d ",a[i][j]);
                }
                printf("\n");
            }
     transpo(n,a);
    return 0;
}