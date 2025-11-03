#include<stdio.h>
int main ()
{
printf("if else");
int a ,b,c ;
scanf("%d,%d,%d",&a,&b,&c);
if (a>b&&a>c)
{printf("a is the greatest%d",a);}
if(b>a&&b>c)
{printf("b is greatest%d",b);}
else
{
printf("c is greatest%d",c);
}
return 0 ;
}
