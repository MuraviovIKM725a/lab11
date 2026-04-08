
#include <iostream>
using namespace std;

int main() {
    char a, b;

    cout << "Enter a: ";
    cin >> a;
    cout << "Enter b: ";
    cin >> b;

    char* pa = &a;
    char* pb = &b;


    char temp = *pa;
    *pa = *pb;
    *pb = temp;

    cout << "After changes:" << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    return 0;
}