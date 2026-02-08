//Count numbers divisible by 5 from 1 to n.
#include <cs50.h>
#include <stdio.h>

int main()
{
    int n = get_int("enter a number:");

    int count = 0;

    for (int i = 1; i <= n; i++)
    {
        if (i % 5 == 0)
        {
            count++;
            printf("%i\n", count);
        }
    }
}
