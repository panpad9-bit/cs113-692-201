#include <stdio.h>
int main()
{
  int amount = 50;
  //-------------------
    if ( amount >= 50 ) {
        int fifty = amount / 50;
    }else if ( amount >= 20 ) {
        int twenty = amount / 20;
    }else if ( amount >= 5 ) {
        int five = amount / 5; 
    }else if ( amount >= 1 ) {
        int one = amount / 1;
    }

    printf("1: %d\n5: %d\n20: %d\n50: %d", one, five, twenty, fifty);




  return 0;
}