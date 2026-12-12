#include <stdio.h>
#include <stdlib.h>


int main() 
{
    char as[10], bs[10], cs[10];
    int a, b, c;

    fgets(as, 10, stdin);
    fgets(bs, 10, stdin);
    fgets(cs, 10, stdin);
    a = atoi(as);
    b = atoi(bs);
    c = atoi(cs);

    if (a == b && a == c){
        printf("equilateral");
    }else if (a + b <= c || a + c <= b || b + c <= a || a <= 0 || b <= 0 || c <= 0){
        printf("invalid");
    }else if (a == b && a != c || a == c && a != b || b == a && b != c || b == c && b != a){
        printf("isosceles");
    }else if (a != b && a != c) {
        printf("scalene");

    }
    return 0; 
}