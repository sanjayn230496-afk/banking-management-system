#include "bank.h"

void view_acc(ACC *ptr)
{
    if (ptr == NULL)
    {
        printf("No Records Available\n");
        return;
    }

    ACC *temp = find_acc(ptr);
    if (temp == NULL)
        return;

    printf("\nAccount Number: %lld\n", temp->acc_no);
    printf("Customer Name: %s\n", temp->name);
    printf("Account Type: %s\n", temp->acc_type);
    printf("Available Balance: %.2f\n", temp->balance);
    printf("Date of Birth: %s\n", temp->dob);
    printf("Contact Number: %s\n", temp->phone);
    printf("Email Address: %s\n", temp->email);
    printf("Address: %s\n", temp->address);
    printf("Opening Time: ");
    print_time(temp->open_t);
    printf("\n");
    printf("PIN: ****\n");
}
