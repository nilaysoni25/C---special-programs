#include<stdio.h>
int main()
{
int arr[10]={1,2,3,4,5,6,7,8,9,10};
for (int i=0;i<=10-1;i=i+1)
{
if(i%2!=0)
{
arr[i]=arr[i]*2;
}
else
{arr[i]+10;}
}
for (int i=0;i<=10-1;i=i+1)
{printf("%d",arr[i]);}
return 0;
}
