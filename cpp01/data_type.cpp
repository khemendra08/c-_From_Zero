//Data type

#include <iostream>
using namespace std;

int main() {
    int i = 10;
    long l = 74674;
    float f = 10.5;
    double d = 24314.111;
    char ch = 'a';
    bool  b = true;
    int j = 49;
    long k = 49;
    double n = 49;


    cout << "Integer = " << i << "\n";
    cout << "Long = " << l << "\n";
    cout << "float = " << f << "\n";
    cout << "double = " << d << "\n";
    cout << "char = " << ch << "\n";
    cout << "bool = " << b << "\n";
    cout << sizeof(j) << "\n";
    cout << sizeof(k) << "\n";
    cout << sizeof(n) << "\n";

    return 0;
}