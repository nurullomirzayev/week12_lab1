#include <iostream>
using namespace std;
int main() {
    srand(time(0));
    int arr[10];
    int* ptrA=arr;
    for ( int i = 0; i < 10; i++) {
        arr[i] = rand() % 100;
    }
    cout<<"Address\t\tValue\n"<<endl;
    for ( int i = 0; i < 10; i++) {
        cout<<(ptrA+1)<<"\t"<<*(ptrA+1)<<endl;
    }
    return 0;
}