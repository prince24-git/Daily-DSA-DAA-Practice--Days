#include <stdio.h>

#define MAX_LENGTH 20

void generate_binary_strings(char text[], int position, int n) {
    if (position == n) {
        text[n] = '\0';
        printf("%s\n", text);
        return;
    }

    text[position] = '0';
    generate_binary_strings(text, position + 1, n);
    text[position] = '1';
    generate_binary_strings(text, position + 1, n);
}

int main(void) {
    int n;
    char text[MAX_LENGTH + 1];

    printf("Enter string length (0 to %d): ", MAX_LENGTH);
    if (scanf("%d", &n) != 1 || n < 0 || n > MAX_LENGTH) {
        printf("Invalid length.\n");
        return 1;
    }

    generate_binary_strings(text, 0, n);
    return 0;
}
