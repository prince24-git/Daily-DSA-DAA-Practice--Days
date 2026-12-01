#include <stdio.h>

unsigned long long reverse_number(unsigned long long n,
                                 unsigned long long reversed) {
    if (n == 0) return reversed;
    return reverse_number(n / 10, reversed * 10 + n % 10);
}

int main(void) {
    unsigned long long n;
    printf("Enter a non-negative integer: ");
    if (scanf("%llu", &n) != 1) return 1;

    if (n == reverse_number(n, 0))
        printf("Palindrome\n");
    else
        printf("Not a palindrome\n");
    return 0;
}
