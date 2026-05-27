#include <stdio.h>

struct stdu
{
  int rn;
  int prn;
  char a[100];
} s[100];

int main()
{
  int n, key, f = 0;
  printf("Number of student in class :");
  scanf("%d", &n);
  for (int i = 0; i < n; i++)
  {
    printf("Enter your name :\n");
    scanf("%s", &s->a);
    printf("Enter your roll number :\n");
    scanf("%d", &s->rn);
    printf("Enter your PRN :\n");
    scanf("%d", &s->prn);
  }

  printf("Enter the roll no you want to search :");
  scanf("%d", &key);

  for (int i = 0; i < n; i++)
  {
    if (s[i].rn == key)
    {
      f = 1;
      printf("\nName Is %s", s->a);
      printf("\nRoll no. is %d", s->rn);
      printf("\nPRN Is %d", s->prn);
      break;
    }
    else if (f == 0)
    {
      printf("you choose wrong number");
    }
  }
  return 0;
}