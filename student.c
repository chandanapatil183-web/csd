#include <stdio.h>

// Function to calculate total marks
float calculateTotal(float m1, float m2, float m3, float m4, float m5) {
    return m1 + m2 + m3 + m4 + m5;
}

// Function to calculate percentage
float calculatePercentage(float total) {
    return total / 5;
}

int main() {
    float m1, m2, m3, m4, m5;
    float total, percentage;

    // Input marks
    printf("Enter marks of 5 subjects:\n");
    scanf("%f %f %f %f %f", &m1, &m2, &m3, &m4, &m5);

    // Function calls
    total = calculateTotal(m1, m2, m3, m4, m5);
    percentage = calculatePercentage(total);

    // Output
    printf("\nTotal Marks = %.2f\n", total);
    printf("Percentage = %.2f%%\n", percentage);

    return 0;
}