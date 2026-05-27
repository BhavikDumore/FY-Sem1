#include <stdio.h>
void rev(char*,int);

int main() {
    char a[100];
    int i,l=0;
 
    printf("Enter string: ");
    scanf(" %[^\n]", a);  
    // scanf("%s",a);
    for(int i=0;a[i]!='\0';i++){
        l++;
    }
   
    rev(a,l);
   
    // for (i = 0; a[i] != '\0'; i++) {
    //     if (a[i] >= 'a' && a[i] <= 'z') {  
    //         a[i] = a[i] - ('a' - 'A'); 
    //     }
    // }

    // printf("The uppercase string is: %s\n", a);


    return 0;
}

void rev(char *x,int l){
    char b[100];
    int j=0;
    for(int i=l-1;i>=0;i--){
       b[j]=x[i]; 
       j++;
    }
    b[j]='\0';
    printf("The reverse string is %s",b);
}

