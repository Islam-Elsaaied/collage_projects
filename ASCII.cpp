#include <iostream>
using namespace std;

int main() {

    cout << "ASCII Code" << endl;
    cout << "1) From Character to ASCII Code" << endl;  
    cout << "2) From ASCII Code to Character" << endl;
    cout << "Enter your choice: ";
	int choice;
	cin >> choice;

    if (choice == 1) {
        char character;
        cout << "Enter a character: ";
        cin >> character;
        int asciiCode = int(character);
        cout << "The ASCII code for '" << character << "' is: " << asciiCode << endl;
    } 
    else if (choice == 2) {
        int asciiCode;
        cout << "Enter an ASCII code (0-127): ";
        cin >> asciiCode;
        if (asciiCode >= 0 && asciiCode <= 127) {
            char character = char(asciiCode);
            cout << "The character for ASCII code " << asciiCode << " is: '" << character << "'" << endl;
        } 
        else {
            cout << "Invalid ASCII code. Please enter a value between 0 and 127." << endl;
        }
    } 
    else {
        cout << "Invalid choice." << endl;
    }
	return 0;
}
