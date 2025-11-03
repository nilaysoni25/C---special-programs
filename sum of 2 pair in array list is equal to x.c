#include<stdio.h>
int main()
{
printf("pair in array list whos sum is equal to x");
int x = 12;
int arr[8]={1,2,3,4,5,6,7,8};
int count = 0;
for (int i=0;i<=8-1;i=i+1)
{
for(int j=i+1;j<=8-1;j=j+1)
{
if (arr[0]+arr[i]==x)

{
count=count +1;
printf("%d,%d",arr[i],arr[j]);
}
}
}
printf("%d",count);
return 0;
}
