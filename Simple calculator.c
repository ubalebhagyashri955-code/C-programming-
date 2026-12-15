#include<stdio.h>
int main ()
{
  int a,b,choice;

printf("enter two number");
scanf("%d%d",&a,&b);

printf("\n1.addition");
printf("\n2.subtraction");
printf("\n3.multiplication");
printf("\n4.division");

printf("\n enter your choice");
scanf("%d",&choice);

switch(choice)
{
case 1:
printf("addition=%d",a+b);
break;

case 2:
printf("subtraction=%d",a-b);
break;

case 3:
printf("multiplication=%d",a*b);
break;

case 4:
  if (b!=0)
printf("division =%.2f",(float)a/b);
else
    printf("division by zero is not possible");
break;

default:
printf("invalid choice");
}
return 0;
}


