//find the sum of digits 

#include <iostream>
#include <string>
using namespace std;

int main() {

    int n , sum = 0;
    cout << "Enter the last digit\n";
    cin >> n;


    while(n > 0){
        int lastDigit = n % 10;

        sum += lastDigit;

        n /= 10;
    }
    cout << "Sum = " << sum << "\n";
    
    
    return 0;
}