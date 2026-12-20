#include <iostream>                  // Includes the input/output library.
using namespace std;                 // Allows us to use cout directly.

void showScores(const int arr[], int size) {  // Receives the array as read-only.
    for (int i = 0; i < size; i++) {          // Loops through every array element.
        int newScore = arr[i] + 5;            // Adds 5 without changing the original array.
        cout << newScore << " ";              // Prints the updated score.
    }
}

int main() {                                  // Main function starts here.
    const int SIZE = 4;                       // Sets the array size to 4.
    int scores[SIZE] = { 70, 80, 90, 100 };     // Creates the original scores array.

    showScores(scores, SIZE);                 // Calls the function to print scores + 5.

    return 0;                                 // Ends the program.
}