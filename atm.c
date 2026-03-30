#include <stdio.h>

// Function to check PIN
int checkPIN(int enteredPIN) {
    int correctPIN = 1234;

    if (enteredPIN == correctPIN) {
        return 1;   // Correct PIN
    } else {
        return 0;   // Wrong PIN
    }
}

int main() {
    int pin;

    printf("Enter your PIN: ");
    scanf("%d", &pin);

    // Call function
    if (checkPIN(pin)) {
        printf("Access Granted\n");
    } else {
        printf("Invalid PIN\n");
    }

    return 0;
}