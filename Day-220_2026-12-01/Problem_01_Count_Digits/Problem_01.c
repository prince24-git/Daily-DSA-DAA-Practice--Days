#include <stdio.h>

int count_digits(unsigned long long n) {
    if (n < 10) return 1;
    return 1 + count_digits(n / 10);
}

int main(void) {
    unsigned long long n;
    printf("Enter a non-negative integer: ");
    if (scanf("%llu", &n) != 1) return 1;
    printf("Digit count: %d\n", count_digits(n));
    return 0;
}
