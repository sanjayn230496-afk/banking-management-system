#include "bank.h"

void load_data(ACC **ptr)
{
    FILE *fp = fopen("customersDetails.dat", "rb");

    if (fp == NULL)
        return;

    ACC data;
    ACC *last = NULL;
    int i;

    while (fread(&data, sizeof(ACC), 1, fp) == 1)
    {
        ACC *temp = malloc(sizeof(ACC));

        if (temp == NULL)
            break;

        *temp = data;
        temp->next = NULL;

        if (temp->open_t > timer)
            timer = temp->open_t;

        for (i = 0; i < temp->tx_cnt; i++)
        {
            if (temp->tx[i].t > timer)
                timer = temp->tx[i].t;
        }

        if (*ptr == NULL)
            *ptr = temp;
        else
            last->next = temp;

        last = temp;
    }

    fclose(fp);
}
