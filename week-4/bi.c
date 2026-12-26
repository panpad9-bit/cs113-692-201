#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int te, ten, i;
    int binary[30] = {0};
    char te_str[30];

    fgets(te_str, sizeof te_str, stdin);
    te = atoi(te_str);
    ten = te;
    i = 0;

    while (ten > 0) {
        binary[i] = ten % 2;
        ten /= 2;
        i++;
    }

    i = 4;

    printf("Binary number of %d is ", te);

    i--;
    while (i >= 0) {
        printf("%d", binary[i]);
        i -= 1;
    }

    printf(".\n");
    return 0;
}