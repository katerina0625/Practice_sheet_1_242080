//Input n. Print all odd numbers from 1 to n.
#include<stdio.h>
#include <cs50.h>


int main()
{ int i;
    int n=get_int("enter a number :");

for (i=1 ;i<=n; i+=2)
{
printf("%d\n",i);
}
return 0;
}
