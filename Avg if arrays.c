#include<stdio.h>
int main()
{
  int a[5],i,n,sum=0;
float avg;

printf("enter number of elements");
scanf("%d",&n);

printf("enter elements");

for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
sum=sum+a[i];
}

avg=(float)sum/n;
printf("average=%.2f",avg);
return 0;

}
  
