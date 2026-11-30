#include <stdio.h>
#include <string.h>

int is_palindrome(const char text[], int left, int right) {
    if (left >= right) return 1;
    if (text[left] != text[right]) return 0;
    return is_palindrome(text, left + 1, right - 1);
}

int main(void) {
    char word[1000];
    if (scanf("%999s", word) != 1) {
        printf("Enter a word.\n");
        return 1;
    }
    int result = is_palindrome(word, 0, (int)strlen(word) - 1);
    printf("%s\n", result ? "Palindrome" : "Not palindrome");
    return 0;
}
