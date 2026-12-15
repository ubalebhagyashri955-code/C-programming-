#include<stdio.h>
int main(){

int num,rem,reverse=0;
printf("enter the number:");
scanf("%d",&num);

while(num>0)

{
rem =num%10;
reverse=reverse*10+rem;
  num=num/10;
}
printf("reverse=%d\n",reverse);
return 0;
}
