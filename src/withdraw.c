#include "bank.h"

void withdraw(ACC *ptr)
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

    printf("Enter withdrawal amount: ");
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

    if (amt > temp->balance)
    {
        printf("Insufficient balance.\n");
        return;
    }

    temp->balance = temp->balance - amt;
    add_tx(temp, "Withdrawal", amt);
    printf("Withdrawal successful. Remaining Balance: %.2f\n", temp->balance);
}
