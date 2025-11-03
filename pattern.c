#include<stdio.h>
int main()
{
printf("pattern printing");
int n ;
printf("\n\n enter the value of n");
scanf("%d",&n);

for (int i=1;i<=n;i=i+1)
{
  for (int j=1;j<=2*n-1;j=j+2)
  {printf("%d",j);}
  printf("\n");
}
return 0 ;
}
