#include<stdio.h>
int main()
{
printf("max value of array");
int n ;
printf("enter the number of element of array ");
scanf("%d",&n);
int arr[n];
int max =arr[0];

for (int i=0;i<=n-1;i=i+1)
{
scanf("%d",&arr[i]);
if ( max<arr[i])
{max=arr[i];}
}
printf("%d",max);
return 0;
}
