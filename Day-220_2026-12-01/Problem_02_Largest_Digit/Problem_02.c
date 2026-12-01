#include <stdio.h>

int largest_digit(unsigned long long n) {
    if (n < 10) return (int)n;
    int last = (int)(n % 10);
    int rest = largest_digit(n / 10);
    return last > rest ? last : rest;
}

int main(void) {
    unsigned long long n;
    printf("Enter a non-negative integer: ");
    if (scanf("%llu", &n) != 1) return 1;
    printf("Largest digit: %d\n", largest_digit(n));
    return 0;
}
