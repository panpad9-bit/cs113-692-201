#include <stdio.h>
#include <stdlib.h>
//---------------------------------------
int main() {
    char line[100];
    int n, i, j, k;

    if (fgets(line, sizeof(line), stdin) == NULL ||
        sscanf(line, "%d", &n) != 1 || n < 1 || n > 26) {
        printf("-\n");
        return 0;
    }

    for (i = -(n - 1); i <= n - 1; i++) {
        k = abs(i);

        for (j = 0; j < 2 * k; j++)
            printf("-");

        for (j = n - 1; j >= k; j--) {
            printf("%c", 'a' + j);
            if (j > k)
                printf("-");
        }

        for (j = k + 1; j < n; j++)
            printf("-%c", 'a' + j);

        for (j = 0; j < 2 * k; j++)
            printf("-");

        printf("\n");
    }

    return 0;
}
