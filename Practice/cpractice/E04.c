#include <stdio.h>

int main() {
   int a;
   printf("Enter size of an array :");
   scanf("%d",&a);
   int arr[a];
   printf("Enter element of an array :");
   for(int i=0;i<a;i++){
       scanf("%d",&arr[i]);
   }


    for (int i = 0; i < a; i++) {
        for (int j = i + 1; j < a; j++) {
            if (arr[i] == arr[j]) {
                printf("First repeated element: %d\n", arr[i]);
                break;
            }
        }
    }



    return 0;
}
