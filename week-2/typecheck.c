#include <stdio.h>


int main()
{
    int ch = getchar();
    if (ch >= 65 && ch <= 90){
        printf("upper case");
    }else if (ch >= 48 && ch <= 57){
        printf("digit");
    }else if (ch >= 97 && ch <= 122){
        printf("lower case");
    }else {
        printf("others");
    }

}