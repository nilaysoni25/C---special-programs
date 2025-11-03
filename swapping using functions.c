#include<stdio.h>
void swap(int* a,int* b)
{
     int temp;
    temp=*a;
    *a=*b;
    *b =temp;
    return ;
}
int main()
{
    printf("swapping function");
    int a =12;
    int b =15;
    swap(&a,&b);
printf("%d,%d",a,b);
    return 0;
}