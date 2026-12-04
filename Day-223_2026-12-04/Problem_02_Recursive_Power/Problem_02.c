#include <stdio.h>

long long power(int x, int n) {
    if (n == 0) return 1;
    return (long long)x * power(x, n - 1);
}

int main(void) {
    int x, n;
    printf("Enter base and non-negative exponent: ");
    if (scanf("%d %d", &x, &n) != 2 || n < 0) {
        printf("Please enter an integer base and non-negative exponent.\n");
        return 1;
    }
    printf("Result: %lld\n", power(x, n));
    return 0;
}
