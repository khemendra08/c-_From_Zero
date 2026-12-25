//sum of n natural number 

#include <iostream>
using namespace std;

int main() {
    int n , sum = 0;
    cout << "Enter the number :\n";
    cin >> n;

    for(int i = 1; i <= n; i++){
        sum += i;
    }
    cout << "Sum of N natural number is :" << sum <<"\n";
    return 0;
}