#include <stdio.h>
int main ()
{
   int x,y,z;
   printf("enter the value of x,y,z%d",x,y,z);

   scanf("%d",&x,y,z);

   if (x>y && x>z)
   {
   printf("x is greatest");
   }
   if (y>x && y>z)
   {
   printf("y is greatest");
   }
   else
   {
    printf ("z is greatest");
   }
    return 0 ;
    }
