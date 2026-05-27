#include<stdio.h>
int main(){
    char a[100],b[100];
    int i=0;
    printf("Enter the string :");
    scanf("%s",a);
    printf("The original string is :\n %s",a);

int l=0,k=0;
while (a[i]!='\0')
{
    l++;
      i++;
}

for(int j=l-1;j>=0;j--){
   b[k]=a[j];
   k++;
}
b[k]='\0';
 printf("\nThe copy string is :\n %s",b);

    return 0;
}


