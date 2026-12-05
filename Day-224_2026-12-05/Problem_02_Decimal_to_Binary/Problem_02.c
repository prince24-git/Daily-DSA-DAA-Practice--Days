#include <stdio.h>

void append_binary(unsigned long long n, char output[], int *position) {
    if (n > 1) {
        append_binary(n / 2, output, position);
    }
    output[(*position)++] = (char)('0' + n % 2);
}

int main(void) {
    unsigned long long number;
    char binary[65];
    int position = 0;

    printf("Enter a non-negative decimal integer: ");
    if (scanf("%llu", &number) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    append_binary(number, binary, &position);
    binary[position] = '\0';
    printf("Binary: %s\n", binary);
    return 0;
}
