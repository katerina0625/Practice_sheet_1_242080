#include <stdio.h>
#include<cs50.h>
 int main()
 {

 int age = get_int("enter age:");


if (age < 12)
 {
printf("price = 50\n");
}
else if (age <= 60)
{
  int Student= get_int("Enter student status (1 for Yes, 0 for No):");
  if (Student == 1)
    {
      printf("price = 80\n");
    }
  else
    {
      printf("price = 100\n");
    }
}
else
{
 printf("price = 60\n");
}

return 0;
}
