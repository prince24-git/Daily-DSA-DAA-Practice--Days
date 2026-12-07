#include <iostream>
#include <string>
#include <utility>
using namespace std;

void generatePermutations(string& text, int index) {
    if (index == static_cast<int>(text.size())) {
        cout << text << '\n';
        return;
    }

    for (int choice = index; choice < static_cast<int>(text.size()); choice++) {
        swap(text[index], text[choice]);
        generatePermutations(text, index + 1);
        swap(text[index], text[choice]);
    }
}

int main() {
    string text;
    cout << "Enter a string with distinct characters: ";
    if (!(cin >> text)) return 1;
    generatePermutations(text, 0);
}
