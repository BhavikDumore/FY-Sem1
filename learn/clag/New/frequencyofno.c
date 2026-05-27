// #include<stdio.h>
// int main(){
//      int n;
//         printf("Enter the size of an array:");
//     scanf("%d",&n);
//     int a[n],b[n];
//     for(int i=0;i<n;i++){
//         printf("Enter the %d number ",i+1);
//         scanf("%d",&a[i]);
//     }
//      for(int i=0;i<n;i++){
                  
//     }

//     return 0;
// }

#include<stdio.h>

int main() {
    int n;

    printf("Enter the size of an array: ");
    scanf("%d", &n);

    int a[n], b[n]; 
    for (int i = 0; i < n; i++) {
        printf("Enter the %d number: ", i + 1);
        scanf("%d", &a[i]);
        b[i] = 0; 
    }

    printf("Element\tFrequency\n");
    for (int i = 0; i < n; i++) {
        if (b[i] == 0) { 
            int count = 1; 
            for (int j = i + 1; j < n; j++) {
                if (a[i] == a[j]) { 
                    count++;
                    b[j] = 1; 
                }
            }
            printf("%d\t%d\n", a[i], count);
        }
    }

    return 0;
}
 