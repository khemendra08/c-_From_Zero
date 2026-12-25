

#include <iostream>
#include <string>
using namespace std;

int main() {

    int unit = 460;
    double bill = 0;

    if(unit > 400){
        bill += (unit - 400)*13;
        unit = 400;
    }

    if(unit >= 201 && unit <= 400){
        bill += (unit - 200)*8;
        unit = 200;
    }
    if(unit >= 101 && unit <= 200){
        bill += (unit - 100)*6;
        unit = 100;
    }
    bill += unit * 4.2;
    cout << "Bill = " << bill <<"\n";

    
    return 0;
}