# C Banking Management System

Console-based Banking Management System written in C using a singly linked list and binary file storage (`customersDetails.dat`).

## Details

- Author: Sanjay N (V26OE1S1)
- Language: C (Linux `cc` compiler and `Makefile`)
- Data Structure: Singly linked list (`ACC`)
- Storage: Binary file (`src/customersDetails.dat`)

## Features

- [1] Create New Account: Generates a 16-digit account number and 4-digit PIN, supports Savings/Current accounts, minimum opening deposit 2000.
- [2] Update Account Details: Update name, address, phone number, email, DOB, or account type after PIN check.
- [3] Delete Account: Removes account and its transaction history after PIN check and Y/N confirmation.
- [4] View An Account Details: Shows full account details with masked PIN (`****`).
- [5] Deposit Money: Adds valid deposit amount (> 0) and logs the transaction.
- [6] Withdraw Money: Checks available balance before withdrawal and logs the transaction.
- [7] View All Account Details: Displays all registered accounts with total count.
- [8] Transaction History: Prints transaction ID, type, amount, balance, and AM/PM time.
- [9] Save The Account Details: Saves all accounts to `customersDetails.dat`.
- [0] Exit: Saves data, frees allocated memory, and exits.

## Files

- `src/bank.h`: Structure definitions and function declarations
- `src/main.c`: Menu loop, account count, authentication, and transaction logging
- `src/timer.c`: Internal hour counter and AM/PM time formatting
- `src/load_data.c` / `src/save_data.c`: Binary file load and save
- `src/create_acc.c` / `src/update_acc.c` / `src/delete_acc.c`: Account management
- `src/view_acc.c` / `src/view_all.c`: Individual and all-account views
- `src/deposit.c` / `src/withdraw.c` / `src/tx_history.c`: Transactions
- `src/free_data.c`: Frees linked list memory
- `src/Makefile`: Build rules
- `src/output.txt` / `src/bank_record.txt`: Sample run output and account records

## Build and Run

```bash
cd src
make
./outfile
```
