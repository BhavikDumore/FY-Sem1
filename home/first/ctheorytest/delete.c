#include<stdio.h>

struct student {
    int rn;    
    int prn;    
    char name[100];  
}s[100];

int main() {
     
    int n, key, f = 0;

    printf("Enter number of students in class: ");
    scanf("%d", &n);

   
    for (int i = 0; i < n; i++) {
        printf("Enter name of student %d: ", i + 1);
        scanf("%s", s[i].name);  
        printf("Enter roll number of student %d: ", i + 1);
        scanf("%d", &s[i].rn);   
        printf("Enter PRN of student %d: ", i + 1);
        scanf("%d", &s[i].prn);  
    }

 
    printf("\nEnter the roll number you want to delete: ");
    scanf("%d", &key);

    for (int i = 0; i < n; i++) {
        if (s[i].rn == key) {
            f = 1;
            s[i].rn = -1;  
            break;
        }
    }

 
    if (f == 1) {
        printf("\nUpdated list of students:\n");
        for (int i = 0; i < n; i++) {
            if (s[i].rn != -1) {
                printf("\nName: %s", s[i].name);
                printf("\nRoll no.: %d", s[i].rn);
                printf("\nPRN: %d\n", s[i].prn);
            }
        }
    } else {
        printf("Roll number %d not found.\n", key);
    }

    return 0;
}
