#include <stdio.h>

// Function to check whether a number is prime
int isPrime(int num) {
    int i;

    // 0 and 1 are not prime numbers
    if (num <= 1)
        return 0;

    // Check divisibility from 2 to num/2
    for (i = 2; i <= num / 2; i++) {
        if (num % i == 0) {
            return 0;  // Not Prime
        }
    }

    return 1;  // Prime
}

int main() {
    int number;

    // Taking input from user
    printf("Enter a number: ");
    scanf("%d", &number);

    // Calling function and displaying result
    if (isPrime(number)) {
        printf("Prime\n");
    } else {
        printf("Not Prime\n");
    }

    return 0;
}