#include <iostream>
using namespace std;

int cstrLength(char* c) {
    int length = 0;
    char* p = c;

    while (*p != '\0') {
        length++;
        p++;
    }

    return length;
}

int main() {
    char str[100];
    cout << "Enter a C-string: ";
    cin.getline(str, 100);

    cout << "Length: " << cstrLength(str) << endl;

    return 0;
}
