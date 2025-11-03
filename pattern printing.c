#include<stdio.h>
int main()
{
printf("\n\n pattern printing");
int n;
printf("\n\n enter the value of n");
scanf("%d",&n);
for (int i=1;i<=n;i+i+1)
{
for (int j=1;j<=i;j=j+1);

printf("*");


}
printf("\n");
return 0;
}
