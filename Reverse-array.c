#include<stdio.h>
int main()
{
  int a[5],i;
printf("enter 5 numbers:");

for(i=0;i<5;i++)

{
 scanf("%d",&a[i]);
}
printf(" array in reverse order");

for(i=4;i>=0;i--)
{
printf("%d",a[i]);
}

return 0;
}
