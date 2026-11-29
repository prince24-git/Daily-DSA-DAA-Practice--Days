#include <stdio.h>

long long power(int x, unsigned int n) {
    if (n == 0) return 1;
    return (long long)x * power(x, n - 1);
}

int main(void) {
    int x;
    unsigned int n;
    if (scanf("%d %u", &x, &n) != 2) {
        printf("Enter an integer base and a non-negative exponent.\n");
        return 1;
    }
    printf("%lld\n", power(x, n));
    return 0;
}
