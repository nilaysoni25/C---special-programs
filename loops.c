#include <stdio.h>
int main()
{
printf("loops\n");

int n ;
printf("enter the the value of n");
scanf("%d",&n);

for (int i=1;i<=10; i=i+1)
{
printf("%d*%d",n*i);
}

return 0;
}
