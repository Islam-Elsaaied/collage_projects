#include<iostream>

using namespace std;

int main(){

    
    int password;
    do {
        
        cout << "Enter your password:  ";
        cin >> password;
    } while (password != 1234);
    cout << "Welcome";

    return 0;
}