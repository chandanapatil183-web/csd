#include <stdio.h>

int main() {
    int id, original, reverse = 0, remainder;

    printf("Enter Employee ID: ");
    scanf("%d", &id);

    original = id;  // store original value

    // Reverse the number using loop
    while (id != 0) {
        remainder = id % 10;
        reverse = reverse * 10 + remainder;
        id = id / 10;
    }

    // Compare original and reversed number
    if (original == reverse) {
        printf("Palindrome\n");
    } else {
        printf("Not Palindrome\n");
    }

    return 0;
}