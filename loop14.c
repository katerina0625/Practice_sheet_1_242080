//Count digits in a number.
#include <cs50.h>
#include <stdio.h>

int main()
{
    int n = get_int("enter a number: ");
    int count =0;

    if (n==0)
    {
        count=1;
    }
    else {
        for (; n!=0; n=n/10)
        {
            count++;
            printf(" number of digits :%d\n", count);

        }
    }
return 0;
}
