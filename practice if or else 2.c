#include <stdio.h>
int main ()

{
  printf("if else condition\n\n odd even\n\n biggest of three");

  int x ;
  printf("\n\nenter a number %d",x);
  scanf("%d",&x);

  if (x%2==0)
  {
  printf(" it is even ");
  }
  if (x%2!=0)
  {
  printf("number is odd");
  }
  return 0 ;
}
