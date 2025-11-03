#include<stdio.h>
int main()
{
printf(" product of array \n\n");

int n;
scanf("%d",&n);
int arr[n];
int product=1;
for(int i=0;i<=n-1;i=i+1)
{
scanf("%d",&arr[n]);

}
for (int i=0;i<=n-1;i=i+1)
{
product=product*i;
}
printf("%d",product);

return 0;
}
