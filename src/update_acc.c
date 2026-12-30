#include "bank.h"

void update_acc(ACC *ptr)
{
    if (ptr == NULL)
    {
        printf("No Records Available\n");
        return;
    }

    ACC *temp = find_acc(ptr);
    if (temp == NULL)
        return;

    int op, n;

    while (1)
    {
        printf("\nUPDATE ACCOUNT DETAILS\n");
        printf("1. Update Customer Name\n");
        printf("2. Update Address\n");
        printf("3. Update Phone Number\n");
        printf("4. Update Email\n");
        printf("5. Update Date of Birth\n");
        printf("6. Update Account Type\n");
        printf("0. Back\n");
        printf("Enter choice: ");

        if (scanf("%d", &op) != 1)
        {
            scanf("%*s");
            printf("Invalid Choice!\n");
            continue;
        }

        if (op == 1)
        {
            printf("Enter new name: ");
            scanf(" %49[^\n]", temp->name);
            printf("Record modified successfully.\n");
        }
        else if (op == 2)
        {
            printf("Enter new address: ");
            scanf(" %49[^\n]", temp->address);
            printf("Record modified successfully.\n");
        }
        else if (op == 3)
        {
            printf("Enter new phone number: ");
            scanf("%19s", temp->phone);
            printf("Record modified successfully.\n");
        }
        else if (op == 4)
        {
            printf("Enter new email: ");
            scanf("%49s", temp->email);
            printf("Record modified successfully.\n");
        }
        else if (op == 5)
        {
            printf("Enter new DOB (DD/MM/YYYY): ");
            scanf("%14s", temp->dob);
            printf("Record modified successfully.\n");
        }
        else if (op == 6)
        {
            printf("1. Savings\n");
            printf("2. Current\n");
            printf("Enter choice: ");

            if (scanf("%d", &n) != 1)
            {
                scanf("%*s");
                printf("Invalid Choice!\n");
            }
            else if (n == 1)
            {
                strcpy(temp->acc_type, "Savings");
                printf("Record modified successfully.\n");
            }
            else if (n == 2)
            {
                strcpy(temp->acc_type, "Current");
                printf("Record modified successfully.\n");
            }
            else
                printf("Invalid Choice!\n");
        }
        else if (op == 0)
            return;
        else
            printf("Invalid Choice!\n");
    }
}
