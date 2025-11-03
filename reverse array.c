#include<stdio.h>
int main()
{
printf("array reverse");

int arr[5];

for (int i=4;i>=0;i=i-1)

{
printf("\n\n enter the element %d ",i+1);
scanf("%d",&arr[i]);
printf("%d",arr[i]);
}

return 0;
}
