#include<stdio.h>
struct std
{
    char name[100];
    int rolno;
    int sub1;
    int sub2;
    int sub3;
    int sub4;
    int sub5;
    float precentage;

}s[100];

int main(){
    int n;
    printf("Enter the number of student :");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        printf("enter name of %d students :",i+1);
        scanf("%s",s[i].name);
        printf("enter roll no of %d students :",i+1);
        scanf("%d",&s[i].rolno);   
        printf("enter marks in subject 1 students :");
        scanf("%d",&s[i].sub1); 
 printf("enter marks in subject 2 students :");
        scanf("%d",&s[i].sub2);  
 printf("enter marks in subject 3 students :");
        scanf("%d",&s[i].sub3); 
 printf("enter marks in subject 4 students :");
        scanf("%d",&s[i].sub4);
 printf("enter marks in subject 5 students :");
        scanf("%d",&s[i].sub5);                                             
    }

    for(int i=0;i<n;i++){
       s[i].precentage=(s[i].sub1+s[i].sub2+s[i].sub3+s[i].sub4+s[i].sub5)/5.0;

       }

           for(int i=0;i<n-1;i++){
             for(int j=1;j<n-i-1;j++){
              if(s[j].precentage<s[j+1].precentage){
            int temp=s[j].precentage;
            s[j].precentage=s[j+1].precentage;
            s[j+1].precentage=temp;
              }
             }
       }
 
for(int i=0;i<n;i++){
       printf("\nname is:%s",s[i].name);
       printf("\nroll no is:%d",s[i].rolno);
       printf("\npercentage is :%f",s[i].precentage);
}

for(int i=0;i<n;i++){
if(s[i].precentage<100 && s[i].precentage>76)printf("name %s is pass with distinc",s[i].name);
if(s[i].precentage<75 && s[i].precentage>60)printf("name %s is pass with good mark",s[i].name);
if(s[i].precentage<59 && s[i].precentage>49)printf("name %s is pass with avg marks",s[i].name);
if(s[i].precentage<48 && s[i].precentage<0)printf("name %s is pass with fail",s[i].name);
}



    return 0;
}