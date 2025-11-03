#include<stdio.h>
int main()
{
printf("pattern 1234\n\n");
int n;
printf("enter the value of n");
scanf("%d",&n);

for(int i=1;i<=n;i=i+1)
{

for(int j=1;j<=n;j=j+1)
{
printf("%d",j);
}
printf("\n");
}

return 0;
}
