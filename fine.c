#include <stdio.h>

// Function to calculate fine
int calculateFine(int days) {
    if (days > 5) {
        return (days * 2);   // ₹2 per day
    } else {
        return 0;            // No fine
    }
}

int main() {
    int days, fine;

    printf("Enter number of late days: ");
    scanf("%d", &days);

    fine = calculateFine(days);

    if (fine > 0) {
        printf("Fine amount: ₹%d\n", fine);
    } else {
        printf("No Fine\n");
    }

    return 0;
}