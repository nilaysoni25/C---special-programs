#include <stdio.h>
int main()
{
printf("prime number");
int n ;
printf("enter the value of n");
scanf("%d",&n);
int a=0;
for (int i=2;i<=n-2;i=i+1)

{
if(i%n==0)
a=1;
break;
}
if(a=1){printf("number is prime");}
else
{
printf("number is composite");
}
return 0;
}
