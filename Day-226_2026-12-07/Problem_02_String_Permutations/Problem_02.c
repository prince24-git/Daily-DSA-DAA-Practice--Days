#include <stdio.h>
#include <string.h>

#define MAX_LENGTH 10

void generate_permutations(char text[], int index, int length) {
    if (index == length) {
        printf("%s\n", text);
        return;
    }

    for (int choice = index; choice < length; choice++) {
        char temp = text[index];
        text[index] = text[choice];
        text[choice] = temp;

        generate_permutations(text, index + 1, length);

        temp = text[index];
        text[index] = text[choice];
        text[choice] = temp;
    }
}

int main(void) {
    char text[MAX_LENGTH + 1];
    printf("Enter a string with distinct characters (max %d): ", MAX_LENGTH);
    if (scanf("%10s", text) != 1) return 1;

    generate_permutations(text, 0, (int)strlen(text));
    return 0;
}
