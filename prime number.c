#include <stdio.h>
int main()
{
printf("prime number\n\n");
int n;
printf("enter the value of n");
scanf ("%d",&n);
int a;
for (int i=2;i<=n-1;i=i+1)
{
  if (n%i==0)
  {
  a=1;
  break;
  }
  if (a=0)
  {
  printf("number is composite %d",n);
  }
  else
  {printf("number is prime %d",n);}
  break;
  }

return 0 ;
}
