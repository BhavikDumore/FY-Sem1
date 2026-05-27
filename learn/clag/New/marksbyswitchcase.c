// Ques : Take input percentage of a student and
// print the Grade according to marks:

#include<stdio.h>
int main(){
           int p;
           printf("Enter the percentage :");
           scanf("%d",&p);

           p=p/10;
           switch (p)
           {
           case 9:printf("you got good marks still VIT why?");
            break;

            case 8:printf("you got thik thak marks still VIT why?");
            break;

            case 7:printf("you got bare hay tari pan vit ");
            break;

            case 6:printf("you diserve vit bro");
            break;
           
           default:printf("tumhi mangment nahi tar reservation vale hay na");
            break;
           }

    return 0;
}