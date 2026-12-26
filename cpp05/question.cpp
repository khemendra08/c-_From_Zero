//take a number n as a input and print the reverse of that number 

#include <iostream>
#include <string>
using namespace std;

int main() {

    // Initialization: Take a number as input from the user
    int n ;
    cout << "Enter the number\n";
    cin >> n;

    // Condition: Loop runs as long as n is greater than 0
    while(n >0){

        // Loop Body: Extract the last digit of the number
        int lastDigit = n % 10;

        // Print the extracted last digit
        cout << lastDigit << "\n";

        // Updation: Remove the last digit from the number
        n /= 10;

    }

    
    return 0;
}