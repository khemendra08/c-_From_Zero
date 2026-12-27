//continue  : 
//Use continue when you want to bypass specific values or conditions without stopping the entire loop.

#include <iostream>
using namespace std;

int main() {
    for(int i = 1; i <= 5; i++){
        if(i == 3){
            continue;   // Skips printing 3 and moves to i = 4
        }
        cout << i << " ";
    }
    return 0;
}