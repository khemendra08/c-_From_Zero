//Take a number N as a input and determine whether it is a palindrome or not 

#include <iostream>
#include <string>
using namespace std;

int main() {

    int n , rev = 0;
    
    cout << "Enter the number\n";
    cin >> n;
    int copy = n;

    while(n > 0){
        int lastdigit = n % 10;
        rev = rev * 10 + lastdigit;
        n /= 10;
    }

    cout << ((rev == copy) ? "Palindrome number\n" : "Not a palindrome number\n");
    

    
    return 0;
}