#include<stdio.h>
int main()
{
printf("arrays");

int arr[10]={12,32,65,45,98,78,25,58,13,46};

for (int i=0;i<=10;i=i+1)
{
if(arr[i]<36)
{
printf("%d",i);
}

}


return 0;
}
