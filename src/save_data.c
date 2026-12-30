#include "bank.h"

void save_data(ACC *ptr)
{
    FILE *fp = fopen("customersDetails.dat", "wb");

    if (fp == NULL)
    {
        printf("Failed to save records.\n");
        return;
    }

    while (ptr != NULL)
    {
        fwrite(ptr, sizeof(ACC), 1, fp);
        ptr = ptr->next;
    }

    fclose(fp);
    printf("Records saved successfully.\n");
}
