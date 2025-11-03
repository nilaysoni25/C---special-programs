#include<stdio.h>
int main()
{
printf("array sum of arrays\n\n");
int sum = 0;
int arr[10]={1,2,3,4,5,6,7,8,9,10};
for(int i=0;i<=9;i=i+1)
{
sum=sum +i;
}
printf("%d",sum);
return 0;
}
