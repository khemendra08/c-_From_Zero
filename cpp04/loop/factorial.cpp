//find the factorial of the given number 

#include <iostream>
#include <string>
using namespace std;

int main() {

    int n , fact = 1 ;
    cout << "Enter the number \n";
    cin >> n;


    //factorial 
    // for(int i = 1; i <= n; i++){
    //     fact *= i;
    // }
    // cout << "Factorial of the number n  is:"<< fact << "\n";

    //find out the factir of the given number from 1 to n 
    for(int i = 1; i <= n; i++){
        if(n % i == 0){
            cout << i << "\n";
        }
    }

    
    return 0;
}