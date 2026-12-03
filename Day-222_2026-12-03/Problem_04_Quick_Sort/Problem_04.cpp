#include <iostream>
#include <utility>
#include <vector>
using namespace std;

int partition(vector<int>& a, int low, int high) {
    int pivot = a[high];
    int boundary = low - 1;
    for (int j = low; j < high; j++) {
        if (a[j] <= pivot) {
            ++boundary;
            swap(a[boundary], a[j]);
        }
    }
    swap(a[boundary + 1], a[high]);
    return boundary + 1;
}

void quickSort(vector<int>& a, int low, int high) {
    if (low >= high) return;
    int pivotIndex = partition(a, low, high);
    quickSort(a, low, pivotIndex - 1);
    quickSort(a, pivotIndex + 1, high);
}

int main() {
    vector<int> values = {8, 3, 5, 1, 9, 2};
    quickSort(values, 0, static_cast<int>(values.size()) - 1);
    cout << "Sorted: ";
    for (int value : values) cout << value << ' ';
    cout << '\n';
}
