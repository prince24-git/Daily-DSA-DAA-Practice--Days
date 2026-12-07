#include <iostream>
#include <string>
using namespace std;

void generateSubsequences(const string& text, size_t index, string current) {
    if (index == text.size()) {
        cout << '"' << current << '"' << '\n';
        return;
    }

    // Exclude the current character.
    generateSubsequences(text, index + 1, current);

    // Include the current character.
    current.push_back(text[index]);
    generateSubsequences(text, index + 1, current);
}

int main() {
    string text;
    cout << "Enter a string: ";
    if (!(cin >> text)) return 1;
    generateSubsequences(text, 0, "");
}
