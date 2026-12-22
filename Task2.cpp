#include<iostream>

using namespace std;

int sum = 0;

int main(){
    int N;

    cout<< "Enter the number: ";
    cin>> N;


    while (N > 0) {
        sum += N;
        N -- ;
    }
    cout << sum;
    return 0;
}