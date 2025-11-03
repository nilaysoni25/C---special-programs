#include <stdio.h>
int main()
{
printf("factorial\n\n");
int n;
printf("enter the value of n");
scanf("%d",&n);
int product = 1;
for (int i=1;i<=n;i=i+1)
{
product=product *i;

}
printf("%d",product);
return 0 ;
}
