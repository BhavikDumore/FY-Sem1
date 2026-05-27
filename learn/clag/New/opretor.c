#include <stdio.h>

int main() {
    printf("Armstrong numbers between 1 and 500:\n");
    for (int num = 1; num <= 500; num++) {
        int original = num;
        int sum_of_cubes = 0;
        int temp = num;

        while (temp > 0) {
            int digit = temp % 10;
            sum_of_cubes += digit * digit * digit;
            temp /= 10;
        }

        if (sum_of_cubes == original) {
            printf("%d\n", num);
        }
    }
    return 0;
}
