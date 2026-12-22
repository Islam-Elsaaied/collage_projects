#include <iostream>
// #include <array>

using namespace std;

int main(){

    // array <int,7> nums;
    int nums[7];
    for (int e = 0; e<7; e++){
        cout<<"\n Type number " << e+1 <<": ";
        cin >> nums[e];
    }
    int minimum = 5;

    for (int i = 0; i<7 ; i++ ){

        if(minimum > nums[i])
            minimum = nums[i];
            
    }
    cout << "The minimum number is"<< minimum;
    return 0;
}