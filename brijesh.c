#include<stdio.h>
int main ()
{
  printf ("hello brijesh\n\n");

  int a ;
  printf("enter a value of a\n\n");
  scanf("%d",&a);

  int b ;
  printf("enter a value of b\n\n");
  scanf("%d",&b);

  int c ;
  printf("enter a value of c\n\n");
  scanf("%d",&c);

  if (a>b && a>c)

 {
  printf("a is greatest%d",a);
 }
  if (b>a && b>c)
{

  printf("b is greatest %d",b);
}
  else
 {
  printf("c is greatest%d",c);
 }
 return 0 ;
}
