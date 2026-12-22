#include <iostream>
#include <cctype>
#include <array>
#include <algorithm>


using namespace std;
    int mainMenu() {
        cout << "Built-in Functions Menu" << endl;
        cout << "Word functions" << endl;
        cout << "1) Word Capitalization Functions" << endl;
        cout << "2) Uppercase Conversion Functions" << endl;
        cout << "3) Lowercase Conversion Functions" << endl;
        cout << "4) Space Removal Functions" << endl;
        cout << "===============================" << endl;
        cout << "Numbers functions" << endl;
        cout << "5) Finding Minimum Functions" << endl;
        cout << "6) Finding Maximum Functions" << endl;
        cout << "7) Counting Functions" << endl;
        cout << "===============================" << endl;
        cout << "Enter your choice: ";
        int choice;
        cin >> choice;
        return choice;
    }
    // Word functions
    void wordCapitalizationFunctions() {
        string input;
        cout << "\nEnter a word: ";
        cin >> input;
        input[0] = char(toupper(input[0]));
        cout << "\nCapitalized word: " << input << endl;
        string ans;
        cout << "\nDo you want to capitalize another word?[yes/no]";
        cin >> ans;
        if(ans == "yes" || ans == "Yes")
            wordCapitalizationFunctions();
        

    }
    void uppercaseConversion() {
        string input;
        cout << "\nEnter a word: ";
        cin >> input;
        for (int i = 0; i < size(input); i++) {
            int capitalChar = toupper(input[i]);
            input[i] = char(capitalChar);
        }
        cout << "\nThe capital word is" << input;
        string ans;
        cout << "\nDo you want to conveert another word?[yes/no]";
        cin >> ans;
        if(ans == "yes" || ans == "Yes")
            uppercaseConversion();
    }
    void lowerCaseConversion(){
        string input;
        cout << "\nEnter a word: ";
        cin >> input;
        for (int i = 0; i < size(input); i++) {
            int smallChar = tolower(input[i]);
            input[i] = char(smallChar);
        }
        cout << "\nThe small word is" << input;
        string ans;
        cout << "\nDo you want to conveert another word?[yes/no]";
        cin >> ans;
        if(ans == "yes" || ans == "Yes")
            lowerCaseConversion();
    }
    void spaceRemoval(){
        string input;
        string stringWithoutSpaces;
        cout << "\nEnter a word: ";
        cin >> input;
        for (int i = 0; i < size(input); i++) {
            if (isspace(input[i]))

                continue;
            else
                stringWithoutSpaces += input[i];

        }
        cout << "\nThe word without spaces is: " << stringWithoutSpaces << endl;
    }
    

    
    


int main() {
    while (true)
    {

        int choice = mainMenu();

        if (choice ==1) {
            wordCapitalizationFunctions();
            break;
        }
        else if (choice == 2) {
            uppercaseConversion();
            break;
        }
        else if (choice == 3) {
            lowerCaseConversion();
            break;
        }
        else if (choice == 4) {
            spaceRemoval();
            break;
        }
        else if (choice == 5) {
            // Call function for finding minimum
            break;
        }
        else if (choice == 6) {
            // Call function for finding maximum
            break;
        }
        else if (choice == 7) {
            // Call function for counting
            break;
        }
        else {
            cout << "Invalid choice. Please try again." << endl;
        }
    }
    

    return 0;
}
