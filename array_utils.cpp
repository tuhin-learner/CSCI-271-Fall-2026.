
#include <iostream>  // library for cout and cin
using namespace std; //  write cin, cout  std::


void printForward(const int arr[], int size) {// Prints all array elements from first to last
    for (int i = 0; i < size; i++) { // loops from index 0 to size - 1
        cout << arr[i] << " ";       // prints the current element
    }
    cout << endl;                    // moves to the next line
}


void printReverse(const int arr[], int size) {// prints all array elements from last to first
    for (int i = size - 1; i >= 0; i--) { // starts at last index and counts down
        cout << arr[i] << " ";             // prints the current element
    }
    cout << endl;                          // moves to the next line
}


int countAbove(const int arr[], int size, int limit) {// counts how many elements are greater than limit
    int count = 0;                   // Starts the counter at zero

    for (int i = 0; i < size; i++) { // checks each element in the array
        if (arr[i] > limit) {        // tests whether the element exceeds limit
            count++;                 // adds one to the counter if it does
        }
    }

    return count;                    // sends the final count back to main
}

int main() {
    const int SIZE = 6;                         //  the array size
    int values[SIZE] = { 14, 3, 27, 9, 50, 21 }; // creates and initializes the array

    cout << "Forward: ";                       // displays message
    printForward(values, SIZE);                // calls the forward-printing function

    cout << "Reverse: ";                       // display messare
    printReverse(values, SIZE);                // calls the reverse-printing function

    int limit;                                 // an integer variable 
    cout << "Count values above: ";            // display message
    cin >> limit;                              // user input

    int result = countAbove(values, SIZE, limit); // gets the number of values above limit
    cout << "Count: " << result << endl;       // prints the result

    return 0;                                  // ends the program successfully
}