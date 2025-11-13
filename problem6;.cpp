#include <iostream>
using namespace std;

void findMinMax(const int *arr, int size, int &minVal, int &maxVal) {
    minVal = *arr;
    maxVal = *arr;

    const int *p = arr;

    for (int i = 0; i < size; i++) {
        if (*p < minVal) {
            minVal = *p;
        }
        if (*p > maxVal) {
            maxVal = *p;
        }
        p++;
    }
}

int main() {
    int n;
    cout << "Enter the number of elements : ";
    cin >> n;

    int arr[n];

    cout << "Enter the elements of the array : ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int minVal, maxVal;

    findMinMax(arr, n, minVal, maxVal);

    cout << "minimum value : " << minVal << endl;
    cout << "maximum value : " << maxVal << endl;

    return 0;
}
