#include <iostream>
using namespace std; //allow to write cin, cout without std::

int main() { //main function, start execution here
    int num; // an int variable named num

    cout << "Enter a number: "; //display message
    cin >> num; //user input

    if (num % 2 == 0) { // if condition true
        cout << num << " is even." << endl; //print message
    }
    else {// if condition above false
        cout << num << " is odd." << endl; //print message
    }

    return 0; // program finished successfully
}

