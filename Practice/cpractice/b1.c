#include<stdio.h>
int main(){
    FILE* Ar=fopen("bhavik.txt","a");
    char ch[100];
   char bh[100];
   printf("Write in file:");
   scanf("%[^\n]",bh);
   fprintf(Ar,bh);
   //  fprintf(Ar, "\nHello, Bhavik!\n");
   //  fprintf(Ar, "This is a test file.\n");
  fclose(Ar);
 FILE* ptr=fopen("bhavik.txt","r");
    while (fgets(ch,100,ptr)!=NULL)
    {
       printf("%s",ch);
    }
    fclose(ptr);
    return 0;
}