#include<stdio.h>
int main()
{
  int a,b,c;
printf("enter three number");
scanf("%d%d%d",&a,&b,&c);

if (a>b&& a>c)
{
printf("a is largest");
}
else if (b>a&& b>c)
{
printf("b is largest");
}
else if (c>a&& c>b)
{
printf("c is largest");
}
else 
{
printf("all numbers are equal");
}
return 0;
}
