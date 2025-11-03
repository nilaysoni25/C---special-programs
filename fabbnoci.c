#include<stdio.h>
int main()
{
printf(" fabbnoci series");

int n;
printf("\n\n enter the value of n");
scanf("%d",n);

int a =1;
int b =1;
int sum =0;

for(int i=1;i<=n-2;i=i+1)
{
sum =a+b;
a=b;
b=sum;
}
printf("%d",sum);
return 0;
}
