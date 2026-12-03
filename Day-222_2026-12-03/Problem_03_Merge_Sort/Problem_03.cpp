#include <iostream>
#include <vector>
using namespace std;

void merge(vector<int>& a, vector<int>& temp, int left, int middle, int right) {
    int i = left, j = middle + 1, k = left;
    while (i <= middle && j <= right)
        temp[k++] = (a[i] <= a[j]) ? a[i++] : a[j++];
    while (i <= middle) temp[k++] = a[i++];
    while (j <= right) temp[k++] = a[j++];
    for (i = left; i <= right; i++) a[i] = temp[i];
}

void mergeSort(vector<int>& a, vector<int>& temp, int left, int right) {
    if (left >= right) return;
    int middle = left + (right - left) / 2;
    mergeSort(a, temp, left, middle);
    mergeSort(a, temp, middle + 1, right);
    merge(a, temp, left, middle, right);
}

int main() {
    vector<int> values = {8, 3, 5, 1, 9, 2};
    vector<int> temp(values.size());
    mergeSort(values, temp, 0, static_cast<int>(values.size()) - 1);
    cout << "Sorted: ";
    for (int value : values) cout << value << ' ';
    cout << '\n';
}
