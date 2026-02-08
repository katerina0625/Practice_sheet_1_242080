// Input two integers and print sum, difference, product, quotient, and remainder.

#include<cs50.h>
#include<stdio.h>


int main()
{
    int x= get_int("enter a number :");
    int y= get_int("enter another number :") ;

    int sum=x+y, dif= x-y, product=x*y, quoteint=x/y, reminder=x%y;
    printf("sum=%d\n dif=%d\n product=%d\n quotient=%d\n reminder=%d\n",sum,dif,product,quoteint,reminder);
    return 0;
}
