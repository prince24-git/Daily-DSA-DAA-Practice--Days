#include <stdio.h>
#include <string.h>

#define MAX_LENGTH 20

void generate_subsequences(const char text[], int index,
                           char current[], int current_length) {
    if (text[index] == '\0') {
        current[current_length] = '\0';
        printf("\"%s\"\n", current);
        return;
    }

    /* Exclude the current character. */
    generate_subsequences(text, index + 1, current, current_length);

    /* Include the current character. */
    current[current_length] = text[index];
    generate_subsequences(text, index + 1, current, current_length + 1);
}

int main(void) {
    char text[MAX_LENGTH + 1];
    char current[MAX_LENGTH + 1];

    printf("Enter a string (max %d characters, no spaces): ", MAX_LENGTH);
    if (scanf("%20s", text) != 1) return 1;

    generate_subsequences(text, 0, current, 0);
    return 0;
}
