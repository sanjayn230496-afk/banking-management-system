#include "bank.h"

void delete_acc(ACC **ptr)
{
    if (*ptr == NULL)
    {
        printf("No Records Available\n");
        return;
    }

    long long no;
    int pin;
    char ch;

    printf("Enter account number: ");
    if (scanf("%lld", &no) != 1)
    {
        scanf("%*s");
        printf("Invalid account number\n");
        return;
    }

    printf("Enter PIN: ");
    if (scanf("%d", &pin) != 1)
    {
        scanf("%*s");
        printf("Invalid PIN\n");
        return;
    }

    ACC *temp = *ptr;
    ACC *prv = NULL;

    while (temp != NULL)
    {
        if (temp->acc_no == no && temp->pin == pin)
            break;

        prv = temp;
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Record Not Found\n");
        return;
    }

    printf("\nAccount No: %lld | Name: %s | Type: %s | Balance: %.2f\n",
           temp->acc_no, temp->name, temp->acc_type, temp->balance);

    printf("Delete this account? (Y/N): ");
    scanf(" %c", &ch);

    if (ch == 'y' || ch == 'Y')
    {
        if (temp == *ptr)
            *ptr = temp->next;
        else
            prv->next = temp->next;

        free(temp);
        printf("Account deleted successfully.\n");
    }
    else
        printf("Deletion cancelled.\n");
}
