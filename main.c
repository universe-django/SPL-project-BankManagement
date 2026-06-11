#include <stdio.h>
#include <string.h>

#define MAX_ACCOUNTS 100

// Structure for Bank Account
struct Account {
    int accountNumber;
    char name[50];
    float balance;
};

// Global Array
struct Account accounts[MAX_ACCOUNTS];

// Total Accounts Counter
int totalAccounts = 0;

// Function Declarations
void createAccount();
void depositMoney();
void withdrawMoney();
void checkBalance();
void viewAllAccounts();

int main() {

    int choice;

    while (1) {

        printf("\n=====================================\n");
        printf("      BANK ACCOUNT MANAGER\n");
        printf("=====================================\n");

        printf("1. Create Account\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Check Balance\n");
        printf("5. View All Accounts\n");
        printf("6. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                createAccount();
                break;

            case 2:
                depositMoney();
                break;

            case 3:
                withdrawMoney();
                break;

            case 4:
                checkBalance();
                break;

            case 5:
                viewAllAccounts();
                break;

            case 6:
                printf("\nThank you for using Bank Manager.\n");
                return 0;

            default:
                printf("\nInvalid choice! Please try again.\n");
        }
    }

    return 0;
}

// Create Account Function
void createAccount() {

    if (totalAccounts >= MAX_ACCOUNTS) {
        printf("\nAccount limit reached!\n");
        return;
    }

    printf("\n========== Create Account ==========\n");

    printf("Enter Account Number: ");
    scanf("%d", &accounts[totalAccounts].accountNumber);

    printf("Enter Account Holder Name: ");
    scanf(" %[^\n]", accounts[totalAccounts].name);

    printf("Enter Initial Balance: ");
    scanf("%f", &accounts[totalAccounts].balance);

    totalAccounts++;

    printf("\nAccount Created Successfully!\n");
}

// Deposit Money Function
void depositMoney() {

    int accNo;
    float amount;
    int found = 0;

    printf("\n========== Deposit Money ==========\n");

    printf("Enter Account Number: ");
    scanf("%d", &accNo);

    for (int i = 0; i < totalAccounts; i++) {

        if (accounts[i].accountNumber == accNo) {

            printf("Enter Deposit Amount: ");
            scanf("%f", &amount);

            accounts[i].balance += amount;

            printf("\nMoney Deposited Successfully!\n");
            printf("Updated Balance: %.2f\n", accounts[i].balance);

            found = 1;
            break;
        }
    }

    if (!found) {
        printf("\nAccount Not Found!\n");
    }
}

// Withdraw Money Function
void withdrawMoney() {

    int accNo;
    float amount;
    int found = 0;

    printf("\n========== Withdraw Money ==========\n");

    printf("Enter Account Number: ");
    scanf("%d", &accNo);

    for (int i = 0; i < totalAccounts; i++) {

        if (accounts[i].accountNumber == accNo) {

            printf("Enter Withdraw Amount: ");
            scanf("%f", &amount);

            if (amount > accounts[i].balance) {

                printf("\nInsufficient Balance!\n");

            } else {

                accounts[i].balance -= amount;

                printf("\nMoney Withdrawn Successfully!\n");
                printf("Remaining Balance: %.2f\n", accounts[i].balance);
            }

            found = 1;
            break;
        }
    }

    if (!found) {
        printf("\nAccount Not Found!\n");
    }
}

// Check Balance Function
void checkBalance() {

    int accNo;
    int found = 0;

    printf("\n========== Check Balance ==========\n");

    printf("Enter Account Number: ");
    scanf("%d", &accNo);

    for (int i = 0; i < totalAccounts; i++) {

        if (accounts[i].accountNumber == accNo) {

            printf("\nAccount Found!\n");
            printf("Name: %s\n", accounts[i].name);
            printf("Balance: %.2f\n", accounts[i].balance);

            found = 1;
            break;
        }
    }

    if (!found) {
        printf("\nAccount Not Found!\n");
    }
}

// View All Accounts Function
void viewAllAccounts() {

    if (totalAccounts == 0) {
        printf("\nNo Accounts Available!\n");
        return;
    }

    printf("\n========== All Accounts ==========\n");

    for (int i = 0; i < totalAccounts; i++) {

        printf("\nAccount %d\n", i + 1);
        printf("-------------------------\n");

        printf("Account Number : %d\n", accounts[i].accountNumber);
        printf("Account Holder : %s\n", accounts[i].name);
        printf("Balance        : %.2f\n", accounts[i].balance);
    }
}