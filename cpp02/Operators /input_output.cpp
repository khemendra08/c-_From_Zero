
#include <iostream>
#include <string>
using namespace std;

int main() {
    // int number ;
    // cout << "Enter a number :";
    // cin >> number ;
    // cout << "Number = " << number << "\n";
    // return 0;


    // int a, b;
    // cout << "Enter two numbers :";
    // cin >> a >> b;
    // cout << "Sum = "<< (a + b) << "\n";
    // return 0; 

    string name ;
    int age ;

    cout << "Enter your name :";
    getline(cin, name);

    cout << "Enter your age :";
    cin >> age;

    cout << "Hello " << name << ", you are  " <<  age  << "years old."<< "\n";




    return 0;
}