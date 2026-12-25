//Take the purchase amount as input and apply the following discount and print final amount.



#include <iostream>
#include <string>
using namespace std;


int main() {

    int amt = 10000; 
    double dis = 0,  totalAmt = 0;

    if(amt >= 0 && amt <= 5000)
        dis = 0;

    else if(amt > 5000 && amt <= 7000)
        dis = 0.05;

    else if(amt > 7000 && amt < 9000)
        dis = 0.1;

    else
        dis = 0.2;

    
    totalAmt = amt - (amt * dis);
    cout << "Bill = " << totalAmt << "\n";




    
    return 0;
}
