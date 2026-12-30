#include "bank.h"

int count(ACC *ptr)
{
    int cnt = 0;
    while (ptr != NULL)
    {
        cnt++;
        ptr = ptr->next;
    }
    return cnt;
}

void add_tx(ACC *ptr, char *type, float amt)
{
    if (ptr->tx_cnt >= 50)
        return;

    int i = ptr->tx_cnt;
    timer++;

    ptr->tx[i].tx_id = 100000000 + timer;
    strcpy(ptr->tx[i].type, type);
    ptr->tx[i].amount = amt;
    ptr->tx[i].balance = ptr->balance;
    ptr->tx[i].t = timer;
    ptr->tx_cnt++;
}

ACC *find_acc(ACC *ptr)
{
    long long no;
    int pin;

    printf("Enter account number: ");
    if (scanf("%lld", &no) != 1)
    {
        scanf("%*s");
        printf("Invalid account number\n");
        return NULL;
    }

    printf("Enter PIN: ");
    if (scanf("%d", &pin) != 1)
    {
        scanf("%*s");
        printf("Invalid PIN\n");
        return NULL;
    }

    ACC *temp = ptr;
    while (temp != NULL)
    {
        if (temp->acc_no == no && temp->pin == pin)
            return temp;
        temp = temp->next;
    }

    printf("Record Not Found\n");
    return NULL;
}

int main()
{
    ACC *hptr = NULL;
    int op;

    load_data(&hptr);

    while (1)
    {
        printf("\nBANKING MANAGEMENT SYSTEM\n");
        printf("1. Create New Account\n");
        printf("2. Update Account Details\n");
        printf("3. Delete Account\n");
        printf("4. View An Account Details\n");
        printf("5. Deposit Money\n");
        printf("6. Withdraw Money\n");
        printf("7. View All Account Details\n");
        printf("8. Transaction History\n");
        printf("9. Save The Account Details\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &op) != 1)
        {
            scanf("%*s");
            printf("Invalid Choice!\n");
            continue;
        }

        if (op == 1)
            create_acc(&hptr);
        else if (op == 2)
            update_acc(hptr);
        else if (op == 3)
            delete_acc(&hptr);
        else if (op == 4)
            view_acc(hptr);
        else if (op == 5)
            deposit(hptr);
        else if (op == 6)
            withdraw(hptr);
        else if (op == 7)
            view_all(hptr);
        else if (op == 8)
            tx_history(hptr);
        else if (op == 9)
            save_data(hptr);
        else if (op == 0)
        {
            save_data(hptr);
            free_data(&hptr);
            printf("Thank you for using Banking Management System.\n");
            return 0;
        }
        else
            printf("Invalid Choice!\n");
    }

    free_data(&hptr);
    return 0;
}
