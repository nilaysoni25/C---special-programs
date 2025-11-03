#include<stdio.h>
int main()
{
printf("fabnocci");
int n ;
printf("enter the value of n");
scanf("%d",&n);
int a=0;
int b=1;
int sum ;

for (int i=1;i<=n-2;i=i+1)
{
sum=a+b;
a=b;
b=sum ;
printf("%d",sum);

}


return 0;
}
