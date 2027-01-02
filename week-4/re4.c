#include <stdio.h>
#include <stdlib.h>
//---------------------------------------
void print_binary(int n) {
    if (n >= 2) {
        print_binary(n / 2);
    }
    printf("%d", n % 2);
}

int main(void) {
    char buf[100];

    if (fgets(buf, sizeof(buf), stdin) != NULL) {
        int n = atoi(buf);
        print_binary(n);
        printf("\n");
    }

    return 0;
}

