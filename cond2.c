//Print grade using else-if conditions.
#include<cs50.h>
#include<stdio.h>


int main()
{ int a = get_int("enter your marks:");

if (a>=80)
{
printf("your grade is A\n");
}
else if (a>=70)
{
printf("your grade is A-\n");
}
else
{
printf("your grade is F\n ");
}
return 0;


}
