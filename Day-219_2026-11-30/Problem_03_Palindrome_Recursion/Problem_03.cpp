#include <iostream>
#include <string>
using namespace std;

bool is_palindrome(const string& text, int left, int right) {
    if (left >= right) return true;
    if (text[left] != text[right]) return false;
    return is_palindrome(text, left + 1, right - 1);
}

int main() {
    string word;
    if (!(cin >> word)) {
        cout << "Enter a word.\n";
        return 1;
    }
    cout << (is_palindrome(word, 0, static_cast<int>(word.size()) - 1)
                 ? "Palindrome" : "Not palindrome") << '\n';
    return 0;
}
