
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int* a = new int[n];

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int set;
    cout << "Enter value of set: ";
    cin >> set;

    int lastIndex = -1;    
    int positiveCount = 0;  
    int sumGreater3 = 0;    


    for (int i = 0; i < n; i++) {
        if (a[i] < set) {
            lastIndex = i; 
        }

        if (a[i] > 0) {
            positiveCount++;
        }

        if (a[i] > 3) {
            sumGreater3 += a[i];
        }
    }

  
    if (lastIndex != -1)
        cout << "Last index of element < set: " << lastIndex << endl;
    else
        cout << "No elements less than set\n";

    cout << "Positive elements count: " << positiveCount << endl;
    cout << "Sum of elements > 3: " << sumGreater3 << endl;

   
    delete[] a;

    return 0;
}