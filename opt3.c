// OP3. Check whether a number is even or odd.
#include<cs50.h>
#include<stdio.h>
int main(void)
{
  int a = get_int("enter a number:");

   if (a%2==0)
    {
      printf("%d is even \n",a);
    }
      else
    {
        printf("%d is odd \n",a);
    }
return 0;
}


