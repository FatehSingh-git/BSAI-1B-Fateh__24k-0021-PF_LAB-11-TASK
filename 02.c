#include <stdio.h>
#include <string.h>

struct Date {
    int day, month, year;
};

struct Transaction {
    char type[20];
    float amount;
    struct Date date;
};

struct Bank {
    char name[50], type[20];
    float balance;
    float interestRate;
    struct Date created, lastTrans;
    struct Transaction history[50];
    int transCount;
};

int main() {
    struct Bank acc;

    printf("Enter Account Holder Name: ");
    scanf("%s", acc.name);

    printf("Enter Account Type (Savings/Current/Fixed): ");
    scanf("%s", acc.type);

    // Set minimum balance & interest
    if (strcmp(acc.type, "Savings") == 0) { acc.balance = 1000; acc.interestRate = 4; }
    else if (strcmp(acc.type, "Current") == 0) { acc.balance = 5000; acc.interestRate = 0; }
    else if (strcmp(acc.type, "Fixed") == 0) { acc.balance = 10000; acc.interestRate = 7; }

    printf("Enter Account Creation Date (dd mm yyyy): ");
    scanf("%d %d %d", &acc.created.day, &acc.created.month, &acc.created.year);

    acc.transCount = 0; 

    int choice;
    do {
        printf("\n1-Deposit\n2-Withdraw\n3-Show Balance\n4-Exit\nEnter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            float amt;
            printf("Enter amount to deposit: ");
            scanf("%f", &amt);

            acc.balance += amt;
            strcpy(acc.history[acc.transCount].type, "Deposit");
            acc.history[acc.transCount].amount = amt;
            printf("Enter Date (dd mm yyyy): ");
            scanf("%d %d %d", &acc.history[acc.transCount].date.day, &acc.history[acc.transCount].date.month, &acc.history[acc.transCount].date.year);
            acc.transCount++;
        }
        else if (choice == 2) {
            float amt;
            printf("Enter amount to withdraw: ");
            scanf("%f", &amt);

            if (acc.balance - amt < 0) printf("Insufficient Balance!\n");
            else {
                acc.balance -= amt;
                strcpy(acc.history[acc.transCount].type, "Withdrawal");
                acc.history[acc.transCount].amount = amt;
                printf("Enter Date (dd mm yyyy): ");
                scanf("%d %d %d", &acc.history[acc.transCount].date.day, &acc.history[acc.transCount].date.month, &acc.history[acc.transCount].date.year);
                acc.transCount++;
            }
        }
        else if (choice == 3) {
            printf("Current Balance = %.2f\n", acc.balance);
        }
    } while (choice != 4);

    return 0;
}

