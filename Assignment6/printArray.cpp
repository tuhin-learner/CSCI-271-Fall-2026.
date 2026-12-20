#include <iostream>              // Includes the input/output library.
using namespace std;             // Allows us to use cout without writing std::.

void printArray(int arr[], int size) {  // Function receives an array and its size.
    for (int i = 0; i < size; i++) {    // Loops through every array element.
        cout << arr[i] << " ";          // Prints the current element followed by a space.
    }
}

int main() {                            // Main function: program starts here.
    const int SIZE = 4;                 // Defines the array size as 4.
    int nums[SIZE] = { 3, 6, 9, 12 };    // Creates an array containing 4 numbers.

    printArray(nums, SIZE);             // Calls the function with the array and its size.

    return 0;                           // Ends the program successfully.
}