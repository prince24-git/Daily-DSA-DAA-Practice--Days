#include <ctype.h>
#include <stdio.h>
#include <string.h>

int count_vowels(const char text[], int index) {
    if (text[index] == '\0') return 0;
    char ch = (char)tolower((unsigned char)text[index]);
    int vowel = ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u';
    return vowel + count_vowels(text, index + 1);
}

int main(void) {
    char text[1000];
    printf("Enter a line of text: ");
    if (fgets(text, sizeof(text), stdin) == NULL) return 1;
    text[strcspn(text, "\n")] = '\0';
    printf("Vowels: %d\n", count_vowels(text, 0));
    return 0;
}
