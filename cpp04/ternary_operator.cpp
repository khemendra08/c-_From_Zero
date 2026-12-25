//Ternary Operator 

#include <iostream>
using namespace std;

int main() {
    int age = 32 ;

    // if(age >= 18)
    //    cout << "Valid Voter\n";
    // else
    //    cout << "Not a Valid Voter\n";

    //Ternary Operator
    //(age >= 18) ? cout << "Valid Voter\n" :  cout << "Not a Valid Voter\n";
    cout << ((age >= 18) ? "Valid Voter\n" : "Not a Valid Voter\n" );
    return 0;
}