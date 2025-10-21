#include <stdio.h>

// Function to calculate factorial
long long factorial(int n) {
    if (n == 0 || n == 1)
        return 1;
    else
        return n * factorial(n - 1);
}

int main() {
    int num;
    long long fact;

    printf("===== FACTORIAL CALCULATOR =====\n");
    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("❌ Factorial of a negative number doesn't exist!\n");
    } else {
        fact = factorial(num);
        printf("✅ Factorial of %d = %lld\n", num, fact);
    }

    printf("\nThank you for using Factorial Calculator!\n");
    printf("Designed by MR.Minki 🧮\n");
    printf("Contact: 7671****35\n");

    return 0;
}
