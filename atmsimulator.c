#include <stdio.h>

int main(void) {
    int pin, choice;
    float balance = 5000.0, amount;
    const int correctPin = 1234;

    printf("Enter your PIN: ");
    scanf("%d", &pin);

    if (pin != correctPin) {
        printf("Invalid PIN! Access denied.\n");
        return 0;
    }

    do {
        printf("\n--- ATM MENU ---\n");
        printf("1. Balance Enquiry\n");
        printf("2. Deposit\n");
        printf("3. Withdraw\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
switch (choice) {
        case 1:
            printf("Balance: Rs. %.2f\n", balance);
            break;
        case 2:
            printf("Deposit amount: ");
            scanf("%f", &amount);
            if (amount > 0) balance += amount;
            else printf("Enter a valid amount.\n");
            break;
        case 3:
            printf("Withdrawal amount: ");
            scanf("%f", &amount);
            if (amount <= 0)
                printf("Enter a valid amount.\n");
            else if (amount > balance)
                printf("Insufficient balance.\n");
            else balance -= amount;
            break;
        case 4:
            printf("Thank you for using the ATM.\n");
            break;
        default:
            printf("Invalid choice. Try again.\n");
        }
    } while (choice != 4);

    return 0;
}
