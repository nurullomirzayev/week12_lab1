#include <iostream>
using namespace std;

int findLargestElement(const int* arr, int size) {
    const int* p = arr;
    int maxVal = *p;

    for (int i = 0; i < size; i++) {
        if (*p > maxVal) {
            maxVal = *p;
        }
        p++;
    }

    return maxVal;
}

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[n];
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Largest element: " << findLargestElement(arr, n);
    return 0;
}
