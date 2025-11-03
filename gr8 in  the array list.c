#include<stdio.h>
int main()
{
printf("array maxx value\n");
int n ;
printf("enter the value of n");
scanf("%d",&n);
int arr[n];
int maxx = arr[0];
for (int i=0;i<=n-1;i=i+1)
{
scanf("%d",&arr[i]);
if (maxx<arr[i])
{maxx=arr[i];}
}
printf("%d",maxx);
return 0;
}
