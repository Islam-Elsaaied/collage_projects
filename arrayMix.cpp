#include <iostream>

using namespace std;

int main() {
    int a[5], b[5];
    for(int i=0;i<5;i++) {
        cout << "Enter element " << i+1 << " for array a: ";
        cin >> a[i];
        cout << "Enter element " << i+1 << " for array b: ";
        cin >> b[i];
    }
    int c[10];
    int sum = 0;
    for(int i=0; i<5; i++) {
        c[i] = a[i];
        c[i+5] = b[i];
        sum += c[i] + c[i+5];
    }
    cout << "Mixed array: ";
    for(int i=0; i<10; i++) {
        cout << c[i] << " ";
    }
    cout << endl;
    cout << "Sum of mixed arrays: " << sum << endl;     
    return 0;
}
