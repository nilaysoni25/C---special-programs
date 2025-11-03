#include<stdio.h>
int main()
{
printf("finding the mainimum value of array element from the list ");
int arr[10]={1,2,3,4,5,6,7,8,9,10};
int min = arr[0];
for (int i=0;i<=10-1;i=i+1)
{
if(min>arr[i])
{
min = arr[i];
}

}
printf("%d",min);
return 0;
}
