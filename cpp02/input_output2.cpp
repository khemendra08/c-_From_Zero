#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;
    string name1;

    int age ;
    cout << "Enter your age :";
    cin >> age;

    cout << "Enter your name :";
    cin.ignore();
    getline(cin, name);

    cout << "Hello" << name << ", you are " << age << "year old. " << "\n";

    
    return 0;
}