#include "bank.h"

void free_data(ACC **ptr)
{
    ACC *temp;

    while (*ptr != NULL)
    {
        temp = *ptr;
        *ptr = temp->next;
        free(temp);
    }
}
