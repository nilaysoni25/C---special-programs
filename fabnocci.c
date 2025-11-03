#include <stdio.h>
int main()
{
printf("fabnocci series");

int n;
printf("enter the vlue of n");
scanf ("%d",n);

int a = 1;
int b = 1;
int sum = a+b;

for (int i=1;i<=n-2;i=i+1)
{
a=b;
b=sum;
printf("%d",i);
}

return 0;
}
