//Find the sum of numbers from 1 to 10.
#include<stdio.h>
#include <cs50.h>

int main()
{ int i;
int sum=0;
int n=10;
for (i=1 ;i<=n; i++)
{
sum+=i;

printf("%d\n",sum);
}
return 0;
}

