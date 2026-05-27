#include <stdio.h>
#include <string.h>

struct student {
    int rn;       
    int prn;      
    char name[100]; 
    int s1, s2, s3; 
}s[100];

int main() {
    int n, key, f = 0; 


    printf("Enter number of students in class: ");
    scanf("%d", &n);


    for (int i = 0; i < n; i++) {
        printf("\nEnter name of student %d: ", i + 1);
        scanf("%s", s[i].name);
        printf("Enter roll number of student %d: ", i + 1);
        scanf("%d", &s[i].rn);
        printf("Enter PRN of student %d: ", i + 1);
        scanf("%d", &s[i].prn);
        printf("Enter marks of subject 1 for student %d: ", i + 1);
        scanf("%d", &s[i].s1);
        printf("Enter marks of subject 2 for student %d: ", i + 1);
        scanf("%d", &s[i].s2);
        printf("Enter marks of subject 3 for student %d: ", i + 1);
        scanf("%d", &s[i].s3);
    }


    printf("\nEnter the roll number you want to see marks for: ");
    scanf("%d", &key);

    for (int i = 0; i < n; i++) {
        if (s[i].rn == key) {
            f = 1; 
            float total = s[i].s1 + s[i].s2 + s[i].s3;
            float percentage = (total / 300) * 100;    

            printf("\nStudent Details:");
            printf("\nName: %s", s[i].name);
            printf("\nRoll Number: %d", s[i].rn);
            printf("\nPRN: %d", s[i].prn);
            printf("\nMarks: %d in Subject 1, %d in Subject 2, %d in Subject 3", s[i].s1, s[i].s2, s[i].s3);
            printf("\nTotal Marks: %.2f", total);
            printf("\nPercentage: %.2f%%\n", percentage);
            break;
        }
    }

    if (!f) {
        printf("\nRoll number %d not found.\n", key);
    }


          

    return 0;
}
