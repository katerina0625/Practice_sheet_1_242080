//Check whether a year is a leap year.
#include<cs50.h>
#include<stdio.h>


int main()
{
 int a= get_int("enter a year:");

if (a%4==0)
{ printf("The year %d is leap year\n", a);
}
else
{ printf("The year %d is not leap year\n", a);
}
return 0;
}
