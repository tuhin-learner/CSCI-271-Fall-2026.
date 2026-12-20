#include <iostream>                 // Includes the input/output library.
using namespace std;                // Allows us to use cout directly.

int main() {                        // Main function starts here.

    const int SIZE = 5;             // Defines the number of array elements.
    int arr[SIZE] = { 64, 25, 12, 22, 11 }; // Creates the original array.

    for (int pass = 0; pass < SIZE - 1; pass++) { // Repeats sorting passes.
        for (int i = 0; i < SIZE - 1 - pass; i++) { // Compares neighboring elements.

            if (arr[i] > arr[i + 1]) { // Checks if the left number is bigger.
                int temp = arr[i];     // Temporarily saves the left number.
                arr[i] = arr[i + 1];   // Moves the smaller number to the left.
                arr[i + 1] = temp;     // Moves the bigger number to the right.
            }
        }
    }

    for (int i = 0; i < SIZE; i++) {  // Loops through the sorted array.
        cout << arr[i] << " ";        // Prints each sorted element.
    }

    return 0;                         // Ends the program successfully.
}