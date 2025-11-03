#include<stdio.h>
int main()
{
printf("pattern * triangle \n\n");

int n;
printf("enter the value of n");
scanf("%d",&n);

for (int i=1;i<=n;i=i+1)
{
for (int j=1;j<=i;j=j+1);
{

printf("*");

}
printf("\n");
}
return 0;
}
