#include <iostream>  // library to use cout and cin.

using namespace std;  //Allow to write cout and cin without std::

int main()  // The main function where the program starts
{
    int choice;  //  an integer variable named choice.

    do  // Starts the do...while loop, this runs at least once.
    {
        cout << "Enter a menu choice (1, 2, or 3): ";  // diplay message
        cin >> choice;  // user input

        if (choice != 1 && choice != 2 && choice != 3)  // Checks if the choice is NOT 1, 2, or 3
        {
            cout << "Invalid choice, try again..." << endl;  // Displays an error message for an invalid choice, try again...
        }

    } 
    
    while (choice != 1 && choice != 2 && choice != 3);  // Repeats while the choice is invalid.

    cout << "You selected option " << choice  << endl;  // Displays the valid choice.

    return 0;  // Ends the program successfully.
}
