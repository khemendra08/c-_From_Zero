//Take a character as a input and check whether it is a vowel or consonent 

#include <iostream>
#include <string>
using namespace std;

int main() {

    char ch;
    cout << "Enter the character :\n";
    cin >> ch;

    // if(ch ==  'a' || ch == 'e' || ch == 'i' || ch == 'o' 
    //     || ch == 'u' || ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U'){
    //         cout << "vowel:\n";
    //     }else{
    //         cout << "Consonent\n";
    //     }


    //Using Switch Case 
    // switch(ch){
    //     case 'a': {
    //         cout << "Vowel\n";
    //         break;
    //     }
    //     case 'e': {
    //         cout << "Vowel\n";
    //         break;
    //     }
    //     case 'i': {
    //         cout << "Vowel\n";
    //         break;
    //     }
    //     case 'o': {
    //         cout << "Vowel\n";
    //         break;
    //     }
    //     case 'u': {
    //         cout << "Vowel\n";
    //         break;
    //     }
    //     default : {
    //         cout << "Consonent\n";
    //     }
    // }


    //Fall through in switch case 
    switch(ch){
        case 'a' :
        case 'e' :
        case 'i' :
        case 'o' :
        case 'u' : {
            cout << "Vowel\n";
            break;
        }
        default : {
            cout << "Consonent\n";
        }

    } 

    
    return 0;
}