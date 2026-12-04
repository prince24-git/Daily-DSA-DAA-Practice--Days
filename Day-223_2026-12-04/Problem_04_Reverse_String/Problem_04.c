#include <stdio.h>
#include <string.h>

#define MAX_LENGTH 1000

void reverse_string(char s[], int left, int right) {
    if (left >= right) return;
    char temp = s[left];
    s[left] = s[right];
    s[right] = temp;
    reverse_string(s, left + 1, right - 1);
}

int main(void) {
    char text[MAX_LENGTH];
    printf("Enter a word (no spaces): ");
    if (scanf("%999s", text) != 1) return 1;
    reverse_string(text, 0, (int)strlen(text) - 1);
    printf("Reversed: %s\n", text);
    return 0;
}
