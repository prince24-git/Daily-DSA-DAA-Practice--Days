#include <stdio.h>

unsigned long long factorial(unsigned int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

int main(void) {
    int input;
    if (scanf("%d", &input) != 1 || input < 0 || input > 20) {
        printf("Enter n from 0 to 20.\n");
        return 1;
    }
    printf("%llu\n", factorial((unsigned int)input));
    return 0;
}
