#include <stdio.h>

long long recursive_sum(int n) {
    if (n == 0) return 0;
    return n + recursive_sum(n - 1);
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Enter a non-negative n.\n");
        return 1;
    }
    printf("%lld\n", recursive_sum(n));
    return 0;
}
