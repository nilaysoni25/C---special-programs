#include<stdio.h>
int main()
{

printf("finding maximum value from the array element");



int arr[10]={1,2,3,4,5,6,7,8,9,10};
int maxx=arr[0];
for (int i=0;i<=10-1;i=i+1)
{

if(maxx<arr[i])
{
maxx=arr[i];
}

}
printf("%d",maxx);



return 0;
}
