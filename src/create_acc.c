#include "bank.h"

void create_acc(ACC **ptr)
{
    ACC *temp = malloc(sizeof(ACC));

    if (temp == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    long long no = 1000000000000000LL;
    int pin = 1000;
    ACC *last = *ptr;

    while (last != NULL)
    {
        if (last->acc_no > no)
            no = last->acc_no;
        if (last->pin > pin)
            pin = last->pin;
        last = last->next;
    }

    temp->acc_no = no + 1;
    temp->pin = pin + 1;
    temp->tx_cnt = 0;

    printf("Enter customer name: ");
    scanf(" %49[^\n]", temp->name);

    printf("Enter address: ");
    scanf(" %49[^\n]", temp->address);

    printf("Enter phone number: ");
    scanf("%19s", temp->phone);

    printf("Enter email: ");
    scanf("%49s", temp->email);

    int op;
    while (1)
    {
        printf("Select account type\n");
        printf("1. Savings\n");
        printf("2. Current\n");
        printf("Enter choice: ");

        if (scanf("%d", &op) == 1)
        {
            if (op == 1)
            {
                strcpy(temp->acc_type, "Savings");
                break;
            }
            else if (op == 2)
            {
                strcpy(temp->acc_type, "Current");
                break;
            }
        }
        else
            scanf("%*s");

        printf("Invalid account type.\n");
    }

    printf("Enter date of birth (DD/MM/YYYY): ");
    scanf("%14s", temp->dob);

    while (1)
    {
        printf("Enter initial deposit (min 2000): ");

        if (scanf("%f", &temp->balance) == 1)
        {
            if (temp->balance >= 2000)
                break;
        }
        else
            scanf("%*s");

        printf("Minimum opening balance is 2000.\n");
    }

    add_tx(temp, "Deposit", temp->balance);
    temp->open_t = temp->tx[0].t;
    temp->next = NULL;

    if (*ptr == NULL)
        *ptr = temp;
    else
    {
        last = *ptr;
        while (last->next != NULL)
            last = last->next;
        last->next = temp;
    }

    printf("\nAccount created successfully.\n");
    printf("Account Number: %lld\n", temp->acc_no);
    printf("PIN: %d\n", temp->pin);
    printf("Name: %s\n", temp->name);
    printf("Account Type: %s\n", temp->acc_type);
    printf("Balance: %.2f\n", temp->balance);
    printf("Opening Time: ");
    print_time(temp->open_t);
    printf("\n");
}
