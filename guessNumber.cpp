#include<iostream>

using namespace std;

int main(){
    int N;
    cout<< "Enter the number: ";
    cin>> N;




    while (N != 9){

        cout << N << " sorry not our number." << endl;
        cout<< "Enter the number: ";
        cin>> N; 
        
        
    }
    cout << "The right number congrates";
    return 0;
}