#include<stdio.h>
#include<string.h>

struct student {
    int rn;    
    int prn;    
    char name[100];  
}s[100];

int main() {
     
    int n, key, f = 0,a[100];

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

 
    printf("\nEnter the roll number you want to update: ");
    scanf("%d", &key);

    for (int i = 0; i < n; i++) {
        if (s[i].rn == key) {
            f = 1; 
            printf("Enter new name : ");
           getc(a);
            strcpy(s[i].name,a);
            break;
        }else if(f==0){
        printf("Roll number %d not found.\n", key);
    }
}

 
        for (int i = 0; i < n; i++) {
            printf("\nName: %s", s[i].name);
                printf("\nRoll no.: %d", s[i].rn);
                printf("\nPRN: %d\n", s[i].prn);    
        }
    

    return 0;
}
