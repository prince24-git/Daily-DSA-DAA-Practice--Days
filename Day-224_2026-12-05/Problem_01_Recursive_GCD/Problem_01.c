#include <stdio.h>

int gcd(int a, int b) {
    if (b == 0) {
        return a;
    }
    return gcd(b, a % b);
}

int main(void) {
    int a, b;

    printf("Enter two non-negative integers: ");
    if (scanf("%d %d", &a, &b) != 2 || a < 0 || b < 0) {
        printf("Please enter non-negative integers.\n");
        return 1;
    }

    printf("GCD: %d\n", gcd(a, b));
    return 0;
}
