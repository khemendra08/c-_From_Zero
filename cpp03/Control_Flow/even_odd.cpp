//take a number as input and determine whether it is even or odd ?

#include <iostream>
#include <string>
using namespace std;

int main() {

    int n;
    cout << "Enter a number :"<< "\n";
    cin >> n;

    // if(n % 2 == 0){
    //     cout << "Even" << "\n";
    // }else{
    //     cout << "odd" << "\n";
    // }

    //take a number as input and determine whether it is positive , negative or Zero

    if(n > 0){
        cout << "Positive number " << "\n";
    }else if(n <0){
        cout << "Negative number " << "\n";
    }else{
        cout << "Zero" << "\n";
    }
    return 0;
}