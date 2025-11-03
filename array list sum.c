#include<stdio.h>
int main()
{

int sum =0;
int n;
printf("enter the value of n");
scanf("%d",&n);
int arr[n];
for(int i=0;i<n;i=i+1)
{
scanf("%d",&arr[i]);}
for (int i=1;i<n;i=i+1)
{
sum =sum +i;
}
printf("%d",sum);

return 0;
}
