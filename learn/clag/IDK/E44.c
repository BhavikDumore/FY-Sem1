#include<stdio.h>
int main(){
    char a[100];
    printf("Enter the string :");
    fgets(a , sizeof(a) , stdin);
    printf("Orignal string :%s",a);

    char key;
    printf("Enter the chater you want to delete:");
    scanf("%c",&key);
     printf("\n the deleted string is :");
    for(int i=0;a[i]!='\0';i++){
        if(a[i]!=key){
           printf("%c",a[i]);
        }
    }

    return 0;
}


