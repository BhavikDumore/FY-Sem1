#include<stdio.h>
int main(){
    char a[100],b[100];
    printf("Enter a string: ");
    fgets(a, sizeof(a), stdin); 
    printf("You entered: %s", a);

    int v=0,c=0,j=0;
     
    for(int i=0;a[i]!='\0';i++){
          if(a[i]=='a'||a[i]=='e'||a[i]=='i'||a[i]=='o'||a[i]=='u'|| a[i]=='A'||a[i]=='E'||a[i]=='O'||a[i]=='U'||a[i]=='I'){
            b[j]=a[i];
            v++; 
            j++; 
          }
          else if(a[i]==' '||a[i]=='\n'){}
          else c++;
    }
     printf("\n  vovel are %s",b);
    printf("\n the number od vovel are %d",v);
       printf("\n the number od consonent are %d",c);
    return 0;
}