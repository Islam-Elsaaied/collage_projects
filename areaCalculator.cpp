#include <iostream>
using namespace std;
/*
This app will calculate the area of the shape,
We have 2 shapes circle and square, We choose the
shape first 's' for square 'c' for circle, When
we choose the circle, we add the radius and the
app will multipli the square radius by Pi.
When we choose the square, we add the width and the
length and the app will multipli the width by length.
*/





//Main function
int main(){
    char choice;
    //Main loop it breaks by sending a 'q' by the user
    while (choice != 'q')
    {
        //Main menu
        cout << "Area Calculator" << endl;
        cout << "Choose a shape to calculate the area:" << endl;
        cout << "s: square" << endl;
        cout << "c: circle" << endl;
        cout << "T: triangle" << endl;
        cout << "q: quit" << endl;
        cin >> choice;
        //Square
        if (choice == 's' || choice == 'S') {
            cout << "Enter the width and length of the square: ";
            double width, length;
            cin >> width >> length;
            double area = width * length;
            cout << "The area of the square is: " << area << endl;
        }
        //Circle
        else if (choice == 'c' || choice == 'C') {
            cout << "Enter the radius of the circle: ";
            double radius;
            cin >> radius;
            double area = 22/7* radius * radius;
            cout << "The area of the circle is: " << area << endl;
        }
        else if (choice == 'T' || choice == 't') {
            cout << "Enter the base and height of the triangle: ";
            double base, height;
            cin >> base >> height;
            double area = 0.5 * base * height;
            cout << "The area of the triangle is: " << area << endl;
        }
        //Finishing the program
        else if (choice == 'q' || choice == 'Q') {
            cout << "Exiting the program." << endl;
        }
        //Invalid choice
        else {
            cout << "Invalid choice." << endl;
        }
    }
    return 0;
}
