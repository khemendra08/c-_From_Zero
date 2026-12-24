//take a year as input and determine whether it is a leap yera or not ?

#include <iostream>
using namespace std;

int main() {
    int year ;
    cout << "Enter the year: \n";
    cin >> year ;

    //if the year is centuery year 
    if(year % 100 == 0){
        if(year % 400 == 0){
            cout << "Leap year. \n";
        }else{
            cout << "Not a leap year. \n";
        }


    }else{ //if year is not a centueary year 
        if(year % 4 == 0){
            cout << "Leap year. \n";
        }else {
            cout << "Not a leap year. \n";
        }

    }
    return 0;
}