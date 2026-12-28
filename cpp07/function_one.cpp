

#include <iostream>
using namespace std;

//Function Declaratoin
int sum(int a, int b); //a and b are called parameters

int main() {

    //function call
    int ans = sum(7,2); // 7 and 2 are called Arguments
    cout << ans << endl;
    
    return 0;
}
//function Defination
int sum(int a, int b){
    return a + b;
}