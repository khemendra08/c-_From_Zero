//Take a number as a input and print its reverse inn the saperate reverse variable

#include <iostream>
using namespace std;

int main() {
    int n, rev = 0;
    cout << "Enter the number \n";
    cin >> n;

    while(n >0){
        int lastDigit = n % 10;
        rev = rev * 10 + lastDigit;
        n /= 10;
    }
    cout << rev << "\n";
    return 0;
}