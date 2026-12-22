#include <iostream>
#include <string>
using namespace std;

string table[100][3];
double grade[100] = {0};
int studentCount = 1;

void adding_student() {
    while (true) {
        if (studentCount >= 100) {
            cout << "Student limit reached.\n";
            return;
        }

        cout << "Enter student name: ";
        cin >> table[studentCount][1];

        cout << "Enter student ID: ";
        string ID;
        cin >> ID;

        bool exists = false;
        for (int j = 1; j < studentCount; j++) {
            if (table[j][2] == ID) {
                exists = true;
                break;
            }
        }
        if (exists) {
            cout << "Student with ID " << ID << " already exists. Please enter a different ID.\n";
            continue;
        }

        table[studentCount][2] = ID;

        cout << "Enter student Grade: ";
        cin >> grade[studentCount];

        cout << "**Student added successfully**\n";
        studentCount++;

        cout << "Do you want to add another student? (y/n): ";
        char choice;
        cin >> choice;

        if (choice == 'n' || choice == 'N') {
            break;
        }
    }
}

void display_students() {
    cout << "=================================\n";
    cout << "Student Management System\n";
    cout << "=================================\n";
    cout << "No\tName\tID\tMark\n";

    for (int e = 1; e < studentCount; e++) {
        cout << e << "\t" << table[e][1] << "\t"
             << table[e][2] << "\t" << grade[e] << endl;
    }
}

void search_student() {
    string searchID;
    cout << "Enter student ID to search: ";
    cin >> searchID;

    for (int j = 1; j < studentCount; j++) {
        if (table[j][2] == searchID) {
            cout << "Student found:\n";
            cout << "Name: " << table[j][1] << "\n";
            cout << "ID: " << table[j][2] << "\n";
            cout << "Mark: " << grade[j] << "\n";
            return;
        }
    }

    cout << "Student with ID " << searchID << " was not found.\n";
}

void edit_student() {
    string editID;
    cout << "Enter student ID to edit: ";
    cin >> editID;

    for (int j = 1; j < studentCount; j++) {
        if (table[j][2] == editID) {
            cout << "Editing student:\n";
            cout << "Current Name: " << table[j][1] << "\n";
            cout << "Enter new name: ";
            cin >> table[j][1];

            cout << "Current Mark: " << grade[j] << "\n";
            cout << "Enter new mark: ";
            cin >> grade[j];

            cout << "**Student information updated successfully**\n";
            return;
        }
    }

    cout << "Student with ID " << editID << " was not found.\n";
}

void calculate_average() {
    if (studentCount <= 1) {
        cout << "No students to calculate average.\n";
        return;
    }

    double sum = 0;
    for (int j = 1; j < studentCount; j++) {
        sum += grade[j];
    }

    double average = sum / (studentCount - 1);
    cout << "Average mark of students: " << average << "\n";
}

void highest_mark() {
    if (studentCount <= 1) {
        cout << "No students available.\n";
        return;
    }

    int highestIndex = 1;
    for (int j = 2; j < studentCount; j++) {
        if (grade[j] > grade[highestIndex]) {
            highestIndex = j;
        }
    }

    cout << "Student with the highest mark:\n";
    cout << "Name: " << table[highestIndex][1] << "\n";
    cout << "ID: " << table[highestIndex][2] << "\n";
    cout << "Mark: " << grade[highestIndex] << "\n";
}

void passed_students() {
    cout << "Students who passed:\n";
    bool found = false;

    for (int j = 1; j < studentCount; j++) {
        if (grade[j] >= 50) {
            cout << "Name: " << table[j][1] << ", ID: "
                 << table[j][2] << ", Mark: " << grade[j] << "\n";
            found = true;
        }
    }

    if (!found) {
        cout << "No students passed.\n";
    }
}

int main() {
    cout << "=================================\n";
    cout << "Student Management System\n";
    cout << "=================================\n";

    while (true) {
        cout << "=================================\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Search Student\n";
        cout << "4. Edit Student\n";
        cout << "5. Calculate Average\n";
        cout << "6. Highest Mark\n";
        cout << "7. Passed Students\n";
        cout << "8. Exit\n";
        cout << "Enter your choice: ";

        int choice;
        cin >> choice;

        switch (choice) {
            case 1:
                adding_student();
                break;
            case 2:
                display_students();
                break;
            case 3:
                search_student();
                break;
            case 4:
                edit_student();
                break;
            case 5:
                calculate_average();
                break;
            case 6:
                highest_mark();
                break;
            case 7:
                passed_students();
                break;
            case 8:
                cout << "Exiting...\n";
                return 0;
            default:
                cout << "Invalid choice! Please try again.\n";
        }
    }

    return 0;
}
