#include <cctype>
#include <iostream>
#include <string>
using namespace std;

int countVowels(const string& text, size_t index = 0) {
    if (index == text.size()) return 0;
    char ch = static_cast<char>(tolower(static_cast<unsigned char>(text[index])));
    bool vowel = ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u';
    return static_cast<int>(vowel) + countVowels(text, index + 1);
}

int main() {
    string text;
    cout << "Enter a line of text: ";
    getline(cin, text);
    cout << "Vowels: " << countVowels(text) << '\n';
}
