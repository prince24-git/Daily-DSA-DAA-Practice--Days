#include <iostream>
#include <string>
using namespace std;

void generateParentheses(int n, string current, int opened, int closed) {
    if (static_cast<int>(current.size()) == 2 * n) {
        cout << current << '\n';
        return;
    }

    if (opened < n) {
        generateParentheses(n, current + "(", opened + 1, closed);
    }
    if (closed < opened) {
        generateParentheses(n, current + ")", opened, closed + 1);
    }
}

int main() {
    int n;
    cout << "Enter number of pairs (0 to 12): ";
    if (!(cin >> n) || n < 0 || n > 12) {
        cout << "Invalid number of pairs.\n";
        return 1;
    }

    generateParentheses(n, "", 0, 0);
}
