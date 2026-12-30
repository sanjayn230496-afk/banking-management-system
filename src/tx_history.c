#include "bank.h"

void tx_history(ACC *ptr)
{
    if (ptr == NULL)
    {
        printf("No Records Available\n");
        return;
    }

    ACC *temp = find_acc(ptr);
    if (temp == NULL)
        return;

    if (temp->tx_cnt == 0)
    {
        printf("No transactions found.\n");
        return;
    }

    int i;

    printf("\n%-12s %-12s %-10s %-10s %s\n",
           "Trans ID", "Type", "Amount", "Balance", "Time");

    for (i = 0; i < temp->tx_cnt; i++)
    {
        printf("%-12ld %-12s %-10.2f %-10.2f ",
               temp->tx[i].tx_id,
               temp->tx[i].type,
               temp->tx[i].amount,
               temp->tx[i].balance);
        print_time(temp->tx[i].t);
        printf("\n");
    }
}
