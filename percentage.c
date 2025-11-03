#include <stdio.h>
int main ()
{
  printf("percentage \n total  no subject = 5\n\n maths \n science \n hindi \n english \n sst\n");

  float maths ;
  scanf("%f",&maths);
  float science ;
  scanf("%f",&science);
  float hindi ;
  scanf("%f",&hindi);
  float english ;
  scanf("%f",&english);
  float sst ;
  scanf("%f",&sst);
  float percentage = maths +science+hindi +english +sst/5;
  printf("%f",percentage);

  return 0 ;

}
