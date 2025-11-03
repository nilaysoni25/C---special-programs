#include<stdio.h>
int main()
{
printf("leap year");
int n;
printf("enter the year");
scanf("%d",&n);
if (n%400==0)
{
printf("\n\n it is a leap year %d",n);}
else if (n%100==0)
{
printf("it is a leap year%d",n);
}


else if (n%4==0)
{
printf("it is a leap year%d",n);
}
else
{printf("it is not a leap year%d",n);}
return 0;
}
