//call by value 

#include <iostream>
using namespace std;

void swap(int num1, int num2);

int main() {

    int a = 10, b = 20;

    cout << "Before:\na =" << a << "\n";
    cout << "b = " <<b << "\n";

    swap(a, b);

    cout << "After:\na =" << a << "\n";
    cout << "b = " << b << "\n";
    
    return 0;
}
void swap(int num1 , int num2){

    int temp = num1;
    num1 = num2;
    num2 = temp;
    cout << "Inside:\nnum1 =" << num1 << "\n";
    cout << "num2 = " << num2 << "\n";

}

