
#include <iostream>
using namespace std;

int main() {

    int* p1;
    int* p2;

    p1 = new int;
    p2 = new int;

    *p1 = 123;
    *p2 = 456;

    cout << "*p1 = " << *p1 << endl;
    cout << "*p2 = " << *p2 << endl;

    delete p1;
    delete p2;

    return 0;
}
