//Input n. Find the sum from 1 to n.
#include<stdio.h>
#include <cs50.h>


int main()
{ int i;
int sum=0;
int n= get_int("enter the number:");

for (i=1 ;i<=n; i++)
{
sum+=i;
printf("%d\n",sum);
}
return 0;
}
