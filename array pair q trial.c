#include<stdio.h>
int main()
{
printf("sum of 2 elemets is equal to x of array");

int n;
printf("\n\n enter the of element of array ");
scanf("%d",&n);
int arr[n];
int x = 12;
int pair = 0 ;
for (int i=0;i<=n-1;i=i+1)
{
for(int j=i+1;j<=n-1;j=j+1){
scanf("%d",&arr[i]);

if(arr[0]+arr[i]==x)
{
pair =pair+1;
}
}
}
printf("%d",pair);


return 0;
}
