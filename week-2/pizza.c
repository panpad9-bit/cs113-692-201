#include <stdio.h>
#include <stdlib.h>
#include <math.h>


int main() 
{
    char s_str[10], p_str[10], c_str[10], m_str[10];
    int size, pep, cheese, mushroom;
    double diameter, radius, area;
    double fixedcost = 5.0;
    double basecost = 2.0;
    double extracost = 0.0;
    double cost, price;

    printf("Welcome to My Pizza Shop!!\n");
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    fgets(s_str, 10, stdin);
    size = atoi(s_str);

    printf("Extra pepperoni? (1=yes, 0=no): ");
    fgets(p_str, 10, stdin);
    pep = atoi(p_str);

    printf("Extra cheese? (1=yes, 0=no): ");
    fgets(c_str, 10, stdin);
    cheese = atoi(c_str);

    printf("Extra mushroom? (1=yes, 0=no): ");
    fgets(m_str, 10, stdin);
    mushroom = atoi(m_str);

    if (size == 1) {
        diameter = 10;
    }
    if (size == 2) {
        diameter = 16;
    }
    if (size == 3) {
        diameter = 20;
    }

    if (pep == 1) {
        extracost = extracost + 0.5;
    }
    if (cheese == 1) {
        extracost = extracost + 0.25;
    }
    if (mushroom == 1) {
        extracost = extracost + 0.30;
    }

    radius = diameter / 2.0;
    area = M_PI * radius * radius;
    cost = fixedcost + (basecost * area) + (extracost * area);
    price = 1.5 * cost;

    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Your order costs %.2lf baht.\n", price);
    printf("Thank you.\n");

    return 0;
}