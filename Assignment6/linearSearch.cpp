#include <iostream>                  // Includes the input/output library.
using namespace std;                 // Allows us to use cout directly.

int linearSearch(const int arr[], int size, int target) { // Searches for a target.
    for (int i = 0; i < size; i++) {                     // Checks each array element.
        if (arr[i] == target) {                          // Checks if the element matches.
            return i;                                    // Returns the index if found.
        }
    }
    return -1;                                           // Returns -1 only if not found.
}

int main() {                                             // Main function starts here.
    const int SIZE = 4;                                  // Defines the array size.
    int arr[SIZE] = { 5, 8, 3, 9 };                        // Creates the array.

    int result = linearSearch(arr, SIZE, 3);             // Searches for number 3.

    cout << result << endl;                              // Prints the index where 3 is found.

    return 0;                                            // Ends the program.
}