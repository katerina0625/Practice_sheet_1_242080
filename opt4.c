//OP4. Demonstrate increment and decrement operators.
#include<cs50.h>
#include<stdio.h>

int main()
{
    int a=10;

    printf("initial value: %d \n",a);
    printf("post increment: %d \n",a++);
    printf("after increment: %d \n",a);
    printf("post decrement: %d \n",a--);
    printf("after decrement: %d \n",a);
    return 0;
}

