#include <stdio.h>

int main() {
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);

    int a[n][n];

   
    printf("Enter elements for array a:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("Enter a[%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }


   
    printf("Resultant array c (a + b):\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if(i==0||i==n-1||j==0||j==n-1){
                printf(" %d ",a[i][j]);
            } 
        }printf("\n");
       
    }

    return 0;
}
