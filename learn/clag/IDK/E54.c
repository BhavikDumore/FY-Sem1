#include<stdio.h>
struct std
{
    char name[100];
    int marks;
}s[100];

int main(){
    int n;
    printf("enter the number of stduent :");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        printf("Enter name of %d student",i+1);
        scanf("%s",s[i].name);
        printf("Enter marks of %d student ",i+1);
        scanf("%d",&s[i].marks);
    }
       
       for(int i=0;i<n;i++){
        if(s[i].marks>90 && s[i].marks<100){
        printf("\nName is :%s",s[i].name);
    
        printf("\nmarks is : %d",s[i].marks);
 
        printf("\nYou got above avrage marks");
        }

    }

           for(int i=0;i<n;i++){
        if(s[i].marks>80 && s[i].marks<90){
        printf("\nName is :%s",s[i].name);
    
        printf("\nmarks is : %d",s[i].marks);
       
        printf("\nYou got below avrage marks");
        }
    }
    return 0;
}