#include <iostream>
#include <string>
using namespace std;

void reverseString(string& text, int left, int right) {
    if (left >= right) return;
    char temp = text[left];
    text[left] = text[right];
    text[right] = temp;
    reverseString(text, left + 1, right - 1);
}

int main() {
    string text;
    cout << "Enter a string: ";
    getline(cin, text);
    reverseString(text, 0, static_cast<int>(text.size()) - 1);
    cout << "Reversed: " << text << '\n';
    return 0;
}
