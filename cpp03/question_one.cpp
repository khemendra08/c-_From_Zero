// take three numbers as a input and print their average

#include <iostream>
#include <string>
using namespace std;

int main() {
    int a, b, c , sum = 0;
    double avg = 0;
    cout << "Enter three numbers :";
    cin>> a >> b >> c;

    sum = a+b+c;

    //typecasting 
    avg = (double)sum /3;

    cout << "Avg : " << avg << "\n";
    
    
    return 0;
}