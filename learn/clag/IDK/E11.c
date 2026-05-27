#include <stdio.h>
int main()
{
    int n;
    printf("Enter Limit of an array: ");
    scanf("%d", &n);
    int a[n], b[n], c[n], l = 0;
    
    printf("Enter array 1:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    
    printf("Enter array 2:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &b[i]);
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (a[i] == b[j])
            {
                int alreadyExists = 0;
                for (int k = 0; k < l; k++) {
                    if (c[k] == a[i]) {
                        alreadyExists = 1;
                        break;
                    }
                }
                if (alreadyExists==0) {
                    c[l] = a[i];
                    l++;
                }
            }
        }
    }
    
    printf("The intersection of the arrays: ");
    for (int i = 0; i < l; i++)
    {
        printf("%d ", c[i]);
    }
    printf("\n");
    
    return 0;
}
