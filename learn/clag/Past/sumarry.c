#include <stdio.h>

int main() {
    int n, i, sum;

  
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n];

    // Input the elements of the array
    printf("Enter the elements of the array:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }


    sum=0;

  //  for(i=0;i<n ; i++)
        sum=sum+arr[i];
        printf("%d",sum);

    



    return 0;
}