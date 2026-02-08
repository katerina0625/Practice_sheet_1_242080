//COND1. Check whether a number is positive, negative, or zero.
#include<cs50.h>
#include<stdio.h>

int main()
{ int a= get_int("enter a number:");

if(a>0)
      {
       printf("%d is positive \n",a);
       }
else if (a<0)
      {
       printf("%d is negative\n",a);
       }
else
       {
       printf("%d is zero\n",a);
       }


return 0;
}
