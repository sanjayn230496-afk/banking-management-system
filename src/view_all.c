#include "bank.h"

void view_all(ACC *ptr)
{
    if (ptr == NULL)
    {
        printf("No Records Available\n");
        return;
    }

    int c = count(ptr);

    printf("\n%-18s %-15s %-10s %-10s %-15s %s\n",
           "Account No", "Name", "Type", "Balance", "Phone", "Email");

    while (ptr != NULL)
    {
        printf("%-18lld %-15s %-10s %-10.2f %-15s %s\n",
               ptr->acc_no, ptr->name, ptr->acc_type, ptr->balance, ptr->phone, ptr->email);
        ptr = ptr->next;
    }

    printf("Total Accounts: %d\n", c);
}
