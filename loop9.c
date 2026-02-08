#include<stdio.h>
#include<cs50.h>

int main()
{int i;
int n=get_int("enter the number:");
int factorial=1;
for (i=1; i<=n; i++)
{
    factorial*=i;
    printf("factorial= %d\n", factorial);
}
return 0;
}
