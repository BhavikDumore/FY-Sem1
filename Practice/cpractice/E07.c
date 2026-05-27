#include <stdio.h>

int main()
{
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter the elements of the array: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    int max = arr[0];
    int actual_sum = arr[0];
    for (int i = 1; i < n; i++)
    {
        actual_sum += arr[i];
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }
    int expected_sum = (max * (max + 1)) / 2;
    int missing_number = expected_sum - actual_sum;
    printf("Missing number: %d\n", missing_number);

    return 0;
}
