//Md Tuhin Ali
//Professor : Samira
//Assignment 5 — One - Dimensional Arrays

#include <iostream> // library for cout, cin 

using namespace std; // allows cout and cin  without std::

int main() {
    const int SIZE = 10; // a fixed constant integer for the array
    int data[SIZE] = { 7, 12, 5, 12, 40, 3, 12, 8, 21, 5 }; // initializes the array with the exact requested numbers

    int target; // an integer variable named target
    cout << "Enter a number to search for: "; // display messsage
    cin >> target; // user input 

    int foundIndex = -1; // sentinel variable initialized to -1 
    int count = 0;       // counter variable initialized to 0 

    
    for (int i = 0; i < SIZE; i++) {// loop trough till size is true
        if (data[i] == target) { // checks if the current element matches the target number

            
            if (foundIndex == -1) {// If this is the first time we see the target, foundIndex will still be -1
                foundIndex = i; //  current index as the first match position
            }

            count++; // increments the counter 
        }
    }

   
    if (foundIndex != -1) {// after checking the whole array, determine if the number was found or not
      
        cout << target << " first found at index " << foundIndex << endl; // display the first match position
        cout << target << " appears " << count << " times" << endl;     // display the total number of appearances
    }
    else {
        // If foundIndex is still -1, the target does not exist in the array
        cout << target << " was not found." << endl; // display was not found message
    }

    return 0; // the program complete successfully
}
