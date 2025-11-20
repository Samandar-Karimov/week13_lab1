#include <iostream>
using namespace std;
void fixNeg(int* arr, int size) {
    int* end = arr + size;
    while (arr < end) {
        if (*arr < 0) {
            *arr = 0;
        }
        arr++;
    }
}
int main() {
    int arr[6];
    cout << "Enter array elements: ";
    for (int i = 0; i < 6; i++) {
        cin>>arr[i];
    }

    fixNeg(arr, 6);
    cout << "Array elements: " << endl;
    for (int i = 0; i < 6; i++) {
        cout<<arr[i]<<" ";
    }
    cout << endl;

    return 0;
}

