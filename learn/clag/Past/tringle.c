#include <stdio.h>

int main()
{
    //let a b c be the three side of tringle 
     int a,b,c;
     printf("Enter all sides :");
     scanf("%d%d%d",&a,&b,&c);

     //let angle1 angle2 angle3 be three angle of tringle
      int angle1,angle2,angle3;
      printf("Enter all the angles :");
      scanf("%d%d%d",&angle1,&angle2,&angle3);

      if(angle1+angle2+angle3!=180 && a+b<c || a+c<b || b+c<a)
      printf("Triangle is invalid");

      else{

      if(angle1==angle2==angle3 && a==b==c)
      printf("\nand tringle is equlivant");

      if(angle1==angle2 || angle1==angle3|| angle2==angle3 && a==b || a==c ||b==c)
      printf("\nand tringle is isocles");

      if(angle1>90 || angle2>90 || angle3>90)
      printf("\ntringle is obtuse");

      if (angle1<90 || angle2<90 ||angle3<90)
      
           printf("\ntringle is acute");
      
      
      if (angle1==90 ||angle2==90 || angle3==90)
      
        printf("\ntringle is right angle");
      
      
       

      }


     


    return 0;
}