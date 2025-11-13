#include <iostream>
using namespace std;

int sumArray(int *ptr, int size) {
    int sum = 0;

    for(int i = 0; i < size; i++) {
        sum += *(ptr + i);
    }

    return sum;
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Sum of elements: " << sumArray(arr, n);

    return 0;
}
