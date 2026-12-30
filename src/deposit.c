#include "bank.h"

void deposit(ACC *ptr)
{
    if (ptr == NULL)
    {
        printf("No Records Available\n");
        return;
    }

    ACC *temp = find_acc(ptr);
    if (temp == NULL)
        return;

    float amt;

    printf("Enter deposit amount: ");
    if (scanf("%f", &amt) != 1)
    {
        scanf("%*s");
        printf("Invalid amount.\n");
        return;
    }

    if (amt <= 0)
    {
        printf("Invalid amount.\n");
        return;
    }

    temp->balance = temp->balance + amt;
    add_tx(temp, "Deposit", amt);
    printf("Deposit successful. New Balance: %.2f\n", temp->balance);
}
