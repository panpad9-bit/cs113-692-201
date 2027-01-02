#include <stdio.h>
#include <stdlib.h>
//---------------------------------------
int main() {
    char line[100];
    long target, total = 0;
    int day = 0;

    if (fgets(line, sizeof(line), stdin) == NULL)
        return 0;

    target = (long)(atof(line) * 100 + 0.5);

    while (total < target) {
        if (fgets(line, sizeof(line), stdin) == NULL)
            return 0;

        total += (long)(atof(line) * 100 + 0.5);
        day++;

        if (total < target)
            printf("Total money collected up to day %d is %.2f. You need %.2f more.\n",
                   day, total / 100.0, (target - total) / 100.0);
    }

    if (day == 1)
        printf("Congratulations! You take 1 day to reach your goal.\n");
    else
        printf("Congratulations! You take %d days to reach your goal.\n", day);

    return 0;
}
