#include <stdio.h>

// Function to calculate simple interest
double calculateSI(double p, double r, double t) {
    return (p * r * t) / 100;
}

int main() {
    double principal, rate, time, interest;

    printf("===== Simple Interest Calculator =====\n");

    // Input with basic validation
    printf("Enter Principal amount: ");
    if (scanf("%lf", &principal) != 1 || principal <= 0) {
        printf("Invalid Principal value!\n");
        return 1;
    }

    printf("Enter Rate of Interest (%%): ");
    if (scanf("%lf", &rate) != 1 || rate <= 0) {
        printf("Invalid Rate value!\n");
        return 1;
    }

    printf("Enter Time (in years): ");
    if (scanf("%lf", &time) != 1 || time <= 0) {
        printf("Invalid Time value!\n");
        return 1;
    }

    // Calculate interest
    interest = calculateSI(principal, rate, time);

    // Display result
    printf("\n----- Result -----\n");
    printf("Principal : %.2lf\n", principal);
    printf("Rate      : %.2lf%%\n", rate);
    printf("Time      : %.2lf years\n", time);
    printf("Interest  : %.2lf\n", interest);
    printf("Total Amt : %.2lf\n", principal + interest);

    return 0;
}