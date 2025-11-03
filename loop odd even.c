#include <stdio.h>
int main()
{
  printf("loops for odd even");

  for (int i = 1 ; i<=100 ; i = i+1)
  if (i%2==0)
  {printf("%d",i);}

  return 0 ;
}
