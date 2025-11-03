#include <stdio.h>
int main()
{
printf("table in full farmat");
int n ;
printf("\n\nenter the value of n");
scanf("%d",&n);
for (int i=1;i<=10;i=i+1)
{
int a = i * n;
printf("\n\n%d*%d=%d",n,i,a);
}

return 0 ;
}
