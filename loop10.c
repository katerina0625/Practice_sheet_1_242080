#include<stdio.h>
#include<cs50.h>

int main()
{int i;
int n=get_int("enter the number:");
for (i=1; i<=n; i++)
{
int mult=i*3;

printf("%d\n",mult);
}
return 0;
}
