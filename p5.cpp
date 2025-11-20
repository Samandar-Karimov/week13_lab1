#include <iostream>
using namespace std;
int sum20(int **m, int r, int c) {
    int sum = 0;
    int **row = m;
    int **rowEnd = m + r;
    while (row != rowEnd) {
        int* colPtr = *row;
        int* colEnd = colPtr + c;

        while (colPtr != colEnd) {
            sum += *colPtr;
            colPtr++;
        }
        row++;
    }
    return sum;
}

int main() {
    const int r = 3, c = 2;
    int row0[c], row1[c], row2[c];
    int* m[r] = {row0, row1, row2};
    cout << "Enter matrix of 3x2: " << endl;
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cin >> m[i][j];
        }
    }
    int total = sum20(m, r, c);
    cout << "Sum is: " << total << endl;
    return 0;
}