#include<stdio.h>

    struct empo
    {
       int emp_id;
       char name[100];
       char add[100];
       int age;
       int sal;
    }s[100];

int main(){
       int n,key;
       printf("Enter number of employ:");
       scanf("%d",&n);

       for(int i=0;i<n;i++){
        printf("Enter the name of employ :");
        scanf("%s",s[i].name);
        printf("Enter the age :");
        scanf("%d",&s[i].age);
        printf("Enter addres of employ :");
        scanf("%s",s[i].add);
        printf("Enter employ id :");
        scanf("%d",&s[i].emp_id);
        printf("Enter saliry :");
        scanf("%d",&s[i].sal);
       }
    
    printf("Enter the employ number you want to see:");
    scanf("%d",&key);
     
        for(int i=0;i<n;i++){
        if(s[i].emp_id%2==0){
        printf("\nEMP ID is :%d",s[i].emp_id);
        printf("\nName :%s",s[i].name);   
        printf("\nage is:%d",s[i].age);
        printf("\nAdd is :%s",s[i].add);
        printf("\nSalriy is :%d",s[i].sal);
      }printf("\n");
      }


        for(int i=0;i<n;i++){
        if(s[i].sal>=4000){
        printf("\nEMP ID is :%d",s[i].emp_id);
        printf("\nName :%s",s[i].name);   
        printf("\nage is:%d",s[i].age);
        printf("\nAdd is :%s",s[i].add);
        printf("\nSalriy is :%d",s[i].sal);
      }printf("\n");
      }

        for(int i=0;i<n;i++){
        if(s[i].emp_id==key){
        printf("\nEMP ID is :%d",s[i].emp_id);
        printf("\nName :%s",s[i].name);   
        printf("\nage is:%d",s[i].age);
        printf("\nAdd is :%s",s[i].add);
        printf("\nSalriy is :%d",s[i].sal);
      }printf("\n");
      }
    
    
    return 0;
}