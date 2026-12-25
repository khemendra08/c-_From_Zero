//find if the given number is prime or not

#include <iostream>
using namespace std;

int main() {
    int n , count = 0;
    cout << "Enter the number \n";
    cin >> n;

    for(int i = 0; i <= n; i++){
        if(n %i == 0){
            count++;
        }
    }

    cout << count << "\n";

    cout << ((count == 2) ? "Prime number\n" : "Not a primr number\n");

    return 0;
}