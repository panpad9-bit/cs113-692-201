#include <stdio.h>
#include <stdlib.h>



int main() 
{
    char s[10];
    int star;
    fgets(s, sizeof(s), stdin);
    star = atoi(s);
    
    char p[10];
    int price;
    fgets(p, sizeof(p), stdin);
    price = atoi(p);

    int discount = 0;

    if (star >= 9){
         discount = 40;
         star -= 9;
    }else if (star >= 6){
         discount = 30;
         star -= 6;
    }else if (star >= 3){
         discount = 20;
         star -= 3;
    }else if (star >= 2){
        discount = 15;
        star -= 2;
    }else if (star >= 1){
        discount = 10;
        star -= 1;
    }

    float total = price * (100 - discount) / 100.0;


    printf("You get %d percents discount.\n",discount);
    printf("Total amount due is %.2f Baht.\n", total);
    printf("And you have %d stickers left.\n", star);
    return 0;
}
