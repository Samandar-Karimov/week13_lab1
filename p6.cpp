#include <iostream>
using namespace std;

void printIfValid(int* p) {
    if (p == nullptr) {
        cout << "null" << endl;
    } else {
        cout << *p << endl;
    }
}

int main() {
    int x;
    char ch;
    for (int i = 0; i < 2; i++) {
        if (cin >> x) {
            printIfValid(&x);
        } else {
            cin.clear();
            cin >> ch;
            if (ch == 'n') {
                printIfValid(nullptr);
            } else {

            }
        }
    }

    return 0;
}
