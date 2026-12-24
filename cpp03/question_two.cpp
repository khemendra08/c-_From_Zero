//take name and age as input and print 
// input : name = "Harsh" , age = 24 
// output : Hello Harsh , you are 24 years old 

#include <iostream>
#include <string>
#include <limits>
using namespace std;

int main() {
    
    int age ;
    string name ;

    cout << "Enter your age: ";
    cin >> age ;

    //This line tells C++ to discard all remaining characters from the input buffer until it encounters a newline (\n).
    //It is commonly used after cin >> and before getline().
   cin.ignore(numeric_limits<streamsize>::max(), '\n');

   cout << "Enter your name: ";
   getline(cin, name);

   cout << " Hello " << name << ", you are " << age << " years old." << "\n";


    return 0;
}