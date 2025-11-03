#include<stdio.h>
int main()
{
printf("sum of element in array list\n\n");

int n ;
printf("enter the value of n");
scanf("%d",&n);
int sum =0;
int arr[n];
for (int i=0;i<=n;i=i+1)
{
scanf("%d",&arr[i]);
sum=sum+arr[i];
}
printf("%d",sum);

return 0;
}
