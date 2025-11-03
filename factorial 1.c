#include <stdio.h>
int main ()
{
printf("factorail");
int n ;
printf ("enter the value of n");
scanf("%d",&n);

int f =1;
for (int i=1;i<=n;i=i+1)
{
printf("%d",f*i);
}
return 0;
}
