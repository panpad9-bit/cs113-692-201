#include <stdio.h>
int main()
{
  int amount = 50;
  //-------------------
  int b50, b20, b5, b1;

  b50 = amount / 50;
  amount %= 50;

  b20 = amount / 20;
  amount %= 20;

  b5 = amount / 5;
  amount %= 5;

  b1 = amount;

  printf("1: %d\n", b1);
  printf("5: %d\n", b5);
  printf("20: %d\n", b20);
  printf("50: %d\n", b50);



  return 0;
}