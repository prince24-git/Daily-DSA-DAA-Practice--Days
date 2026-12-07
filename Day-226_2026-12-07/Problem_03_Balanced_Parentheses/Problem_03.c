#include <stdio.h>

#define MAX_PAIRS 12

void generate_parentheses(char result[], int position,
                          int n, int opened, int closed) {
    if (position == 2 * n) {
        result[position] = '\0';
        printf("%s\n", result);
        return;
    }

    if (opened < n) {
        result[position] = '(';
        generate_parentheses(result, position + 1, n, opened + 1, closed);
    }
    if (closed < opened) {
        result[position] = ')';
        generate_parentheses(result, position + 1, n, opened, closed + 1);
    }
}

int main(void) {
    int n;
    char result[2 * MAX_PAIRS + 1];

    printf("Enter number of pairs (0 to %d): ", MAX_PAIRS);
    if (scanf("%d", &n) != 1 || n < 0 || n > MAX_PAIRS) {
        printf("Invalid number of pairs.\n");
        return 1;
    }

    generate_parentheses(result, 0, n, 0, 0);
    return 0;
}
