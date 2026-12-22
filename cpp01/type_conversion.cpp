#include <iostream>
using namespace std;

int main() {
    
    int a = 10;
    double d = a; //automatic :- implicit type conversion
    cout << d << "\n";

    int c = 15, e = 2;
    double ans = (double)c/e; // double /int 
    cout << ans << "\n";

    // int to float 
    int z = 20;
    float t = z;
    cout << t << "\n";

    //int onto double 
    int w = 33;
    double f = w;
    cout << f << "\n";

    //Explicit type conversion
    double x = 1.2;

    // Explicit conversion from double to int
    int sum = (int)x + 1;
    cout << sum << "\n";
    


    return 0;
}