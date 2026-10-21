#include <iostream>  // library to use cin and out

using namespace std;  // Allows to write cin and cout without std::

int main() {  // The main function where the program starts
    int number;  //  an integer variable named number

    cout << "Enter a number: "; // display message
   
    cin >> number;  // user input

    
    for (int i = 1; i <= 10; i++) { // Repeats the loop for numbers 1 through 10
        cout << number << " * "     // Prints the number and multiplication sign.
            << i << " = "           // Prints the current multiplier and equals sign.
            << number * i << endl;  // Calculates and prints the answer, then moves to a new line.
    }

    return 0; // Ends the program successfully.
}

