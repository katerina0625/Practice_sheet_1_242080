//Print multiplication table of n.
#include<stdio.h>
#include<cs50.h>

int main()
{ int i;
int n=get_int("enter the number:");
int mult=1;
for (i=1; i<=n; i++)
{
mult*=i;
printf("%d\n",mult);
}
return 0;
}
