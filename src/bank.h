#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct transaction
{
    long tx_id;
    char type[15];
    float amount;
    float balance;
    int t;
} TX;

typedef struct account
{
    long long acc_no;
    int pin;
    char name[50];
    char address[50];
    char phone[20];
    char email[50];
    char dob[15];
    char acc_type[15];
    float balance;
    int open_t;
    TX tx[50];
    int tx_cnt;
    struct account *next;
} ACC;

extern int timer;

void print_time(int t);
int count(ACC *ptr);
void add_tx(ACC *ptr, char *type, float amt);
ACC *find_acc(ACC *ptr);
void load_data(ACC **ptr);
void save_data(ACC *ptr);
void create_acc(ACC **ptr);
void update_acc(ACC *ptr);
void delete_acc(ACC **ptr);
void view_acc(ACC *ptr);
void deposit(ACC *ptr);
void withdraw(ACC *ptr);
void view_all(ACC *ptr);
void tx_history(ACC *ptr);
void free_data(ACC **ptr);
