#include <iostream> //  library for cin and cout

using namespace std; // allows using  cin,cout without the std:: 

int main() { //program start here
    const int SIZE = 5; //  a constant integer for the array size 
    int scores[SIZE];   //  an integer array named scores of size 5

    
    for (int i = 0; i < SIZE; i++) {// start loop from index 0
        cout << "Enter score " << (i + 1) << ": "; // display message adjusting 0 index to 1 
        cin >> scores[i]; // user into the current array index
    }

    
    int sum = scores[0]; // starts the sum with the first element
    int highest = scores[0]; // starts highest tracking from the first element as required
    int lowest = scores[0];  // starts lowest tracking from the first element as required

    
    for (int i = 1; i < SIZE; i++) {// loop through the rest of the array (starting at index 1) to calculate stats
        sum += scores[i]; // adds the current score to the running sum total

        if (scores[i] > highest) {
            highest = scores[i]; // updates highest if the current score is larger
        }

        if (scores[i] < lowest) {
            lowest = scores[i]; // updates lowest if the current score is smaller
        }
    }

    
    double average = static_cast<double>(sum) / SIZE; // calculates the average using static_cast to preserve the decimal fractional part

    
    cout << "Scores: "; //display message
    for (int i = 0; i < SIZE; i++) {
        cout << scores[i] << " "; // Prints each score followed by a space
    }
    cout << endl; // moves to the next line after listing all scores

    
    cout << "Sum: " << sum << endl;   // displays total sum
    cout << "Average: " << average << endl; // displays the double-precision average
    cout << "Highest: " << highest << endl; // displays the maximum score found
    cout << "Lowest: " << lowest << endl;   // displays the minimum score found

    return 0; //  program complete successfully
}
 