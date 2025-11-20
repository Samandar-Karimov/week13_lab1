#include <iostream>
using namespace std;

void reverseArr(int** arr, int size) {
    int left = 0;
    int right = size - 1;

    while (left < right) {
        int temp = *(*arr + left);
        *(*arr + left) = *(*arr + right);
        *(*arr + right) = temp;

        left++;
        right--;
    }
}

int main() {
    int size;
    cout << "Enter size: ";
    cin >> size;
    int* baseArr = new int[size];
    cout << "Enter elements: ";
    for (int i = 0; i < size; i++) {
        cin >> baseArr[i];
    }
    int** arr = &baseArr;
    reverseArr(arr, size);
    cout << "Reversed array: ";
    for (int i = 0; i < size; i++) {
        cout << baseArr[i] << " ";
    }
    cout << endl;
    delete[] baseArr;
    return 0;
}
