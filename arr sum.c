#include<stdio.h>
int main()
{
printf("sum of 2 array element ");
int arr[8]={1,2,3,4,5,6,7,8};
int x=12;
int pair = 0;
for (int i=0;i<=8-1;i=i+1)
{
for (int j=i+1;j<=8-1;j=j+1)
{
if (arr[i]+arr[j]==x)
{pair = pair+1;
printf("%d,%d",arr[i],arr[j]);
}
}

}
printf("%d",pair);
return 0;
}
