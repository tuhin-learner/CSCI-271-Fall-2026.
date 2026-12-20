#include <iostream>                         // Includes the input/output library.
using namespace std;                        // Allows us to use cout directly.

int binarySearch(const int arr[], int size, int target) { // Searches for a target.
    int low = 0, high = size - 1;           // Sets the first and last index.

    while (low <= high) {                   // Continues while the search range is valid.
        int mid = (low + high) / 2;         // Finds the middle index.

        if (arr[mid] == target) {           // Checks if the middle value is the target.
            return mid;                     // Returns the index if found.
        }
        else if (arr[mid] < target) {       // If target is bigger than middle value.
            low = mid + 1;                  // Searches the right half.
        }
        else {                              // If target is smaller than middle value.
            high = mid - 1;                 // Searches the left half.
        }
    }

    return -1;                              // Returns -1 if target is not found.
}

int main() {                                // Main function starts here.
    const int SIZE = 5;                     // Defines the array size.
    int arr[SIZE] = { 10, 20, 30, 40, 50 };  // Creates a sorted array.

    int result = binarySearch(arr, SIZE, 50); // Searches for 50.

    cout << result << endl;                 // Prints the index of 50.

    return 0;                               // Ends the program.
}