// take legth and breadth of a rectangle and print the area of it 

#include <iostream>
using namespace std;

int main() {
    float l , b , area , perimete  ;
    cout << "Enter length :" <<"\n";
    cin >> l;

    cout << "Enter breadth :" <<"\n";
    cin >> b;

    area = l * b ;
    perimete = 2*(l +b);

    cout << "Area of a reactangle is: " << area << "\n";
    cout << "perimeter  of a reactangle is: " << perimete << "\n";



    return 0;
}