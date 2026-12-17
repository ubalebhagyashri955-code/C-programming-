#include<stdio.h>
int main()
{
  int a[5],i,even=0,odd=0;

printf("enter 5 elements");

for(i=0;i<5;i++)

{
scanf("%d",& a[i]);
}

for(i=0;i<5;i++)
{
  if (a[i]%2==0)
{
  even++;
}
else
{
odd++;
}
}
printf("even number=%d\n",even);
printf("odd number=%d\n",odd);

return 0;
}
