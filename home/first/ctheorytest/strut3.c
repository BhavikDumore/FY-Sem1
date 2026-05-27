#include <stdio.h>

struct student 
{
    char name[10];
    int rn;        // Roll number
    float per;     // Percentage
}s[10], temp;

int main()
{
    int i, j, n;

    // Input the number of students
    printf("Enter number of students: ");
    scanf("%d", &n);

    // Input student details
    for (i = 0; i < n; i++) {
        printf("\nEnter details for student %d:\n", i + 1);
        printf("Enter name: ");
        scanf("%s", s[i].name);
        printf("Enter roll number: ");
        scanf("%d", &s[i].rn);
        printf("Enter percentage: ");
        scanf("%f", &s[i].per);
    }

    // Sort students by percentage (descending order)
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (s[i].per < s[j].per) {
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }

    // Print student details
    printf("\n%-10s %-10s %-10s\n", "Name", "RollNo", "Percentage");
    printf("--------------------------------\n");
    for (i = 0; i < n; i++) {
        printf("%-10s %-10d %-10.2f\n", s[i].name, s[i].rn, s[i].per);
    }

    return 0;
}
