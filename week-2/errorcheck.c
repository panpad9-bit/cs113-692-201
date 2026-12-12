#include <stdio.h>
#include <stdlib.h>

int main()
{
    char hour_str[5], min_str[5];
    int hour, minute;

    printf("Enter hour: ");
    fgets(hour_str, sizeof(hour_str), stdin);

    printf("Enter minute: ");
    fgets(min_str, sizeof(min_str), stdin);

    hour = atoi(hour_str);
    minute = atoi(min_str);

    printf("Time is %02d:%02d\n", hour, minute);
    return 0;
}