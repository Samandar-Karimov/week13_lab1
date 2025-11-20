 #include <iostream>
using namespace std;
void swapRef (int& a, int& b) {
 int temp = a;
 a = b;
 b = temp;
}
void swapPtr(int *a, int *b) {
 int temp = *a;
 *a = *b;
 *b = temp;
}
int main() {
 int a, b;
 cout<<"Enter a number: ";
 cin>>a>>b;
 cout<<"Before swapping: "<<a<<" "<<b<<endl;
 swapPtr(&a, &b);
 cout<<"After swapping with pointers: "<<a<<" "<<b<<endl;
 swapRef(a,b);
 cout<<"After swapping with reference: "<<a<<" "<<b<<endl;
 return 0;
}