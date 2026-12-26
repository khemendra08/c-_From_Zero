//Guess the number 


#include <iostream> // For input and output (cin, cout)
#include <cmath>  // Provides mathematical functions
#include <ctime>  // Provides time-related functions (time)
#include <cstdlib>  // Provides rand() and srand()
using namespace std;

int main() {


    int guess = 0;  // Stores the number entered by the user

    // Initialize the random number generator using current time
    srand(time(0));

    // Generate a random number between 1 and 10
    int random = rand()%10 +1;

    do{
        cout << "Guess the number between 1 - 10\n";
        cin >> guess;
        if(guess > random){
            cout << "Too high\n";
        }else if (guess < random){
            cout << "Too low\n";
        }else{
            cout << "Congratulation, your guess is correct!!\n";
        }

    }while(guess != random);// Repeat the loop until the user guesses the correct number

    
    return 0;
}