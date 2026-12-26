//Take a number as input and determine whether it is an Amstrong number or not 


#include <iostream>
#include <cmath>
using namespace std;

int main() {

    int n , sum = 0, count = 0 ;

    cout << "Enter the number\n";
    cin >> n;

    int copy = n ;
    //count of digits 
    while(n > 0){
        count++;
        n /= 10;
    }
    n = copy;
    while(n >0){
        int lastDigit = n % 10;
        sum += pow(lastDigit , count);
        n /= 10;
    }
    n = copy;

    cout << ((sum == n) ? "Amstrong Number\n" : "Not a Amstrong Number\n");



    
    return 0;
}