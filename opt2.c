//Convert temperature from Celsius to Fahrenheit.
#include<cs50.h>
#include<stdio.h>


int main()
{
  float C= get_int("enter temperature:");
  float F;

   F= (C*9/5)+ 32;
printf("Temperature in Fernheit is %f", F);

return 0;
}


