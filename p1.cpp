 #include <iostream>
using namespace std;
void setToHundred(int** p) {
 **p = 100;
}
int main() {
 int n;
 cout<<"Enter a number: ";
 cin >> n;

 int* d = &n;
 setToHundred(&d);
 cout << "Updated value: " << n << endl;
 return 0;
}