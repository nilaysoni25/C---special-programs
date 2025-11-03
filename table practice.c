#include <stdio.h>
int main()
{
 printf("table");
 int n ;
 printf("\n\nenter the value of n");
 scanf("%d",&n);
 for (int i=1;i<=10;i=i+1)
 { int a=i*n;
  printf("%d * %d = %d\n",n,i,a);
 }
return 0 ;
}
