//Sum of first n odd numbers.
#include <cs50.h>
#include <stdio.h>

int main()
{
    int n = get_int("enter a number: ");

    int sum = 0;

    for (int i =1; i <= n; i++)
    {

        sum += (i*2)- 1;


    printf("%d\n", sum);
    }
 return 0;
}
