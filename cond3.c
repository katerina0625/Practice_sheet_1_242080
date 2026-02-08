// Print the larger of two numbers or Equal.
#include<cs50.h>
#include<stdio.h>
int main()
{
    int x= get_int("enter a number:");
    int y= get_int("enter another number:");

      if (x>y)
         {
            printf ("larger number is %d\n", x);
         }
 else if (x<y)
         {
            printf ("larger number is %d \n", y);
         }

  else
         {
            printf (" equal\n" );
           }
return 0;
}
