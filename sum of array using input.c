#include<stdio.h>
int main()
{
printf("array sum using input");

int n;
scanf("%d",&n);

int arr[n];
for (int i=0;i<=n;i=i+1)
{
scanf("%d",&arr[i]);
}
for(int i=0;i<=n;i=i+1)
{
printf("%d",arr[i]);
}


return 0;
}
