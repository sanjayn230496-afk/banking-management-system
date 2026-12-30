#include "bank.h"

int timer = 9;

void print_time(int t)
{
    int h = t % 24;

    if (h == 0)
        printf("12:00 AM");
    else if (h < 12)
        printf("%d:00 AM", h);
    else if (h == 12)
        printf("12:00 PM");
    else
        printf("%d:00 PM", h - 12);
}
