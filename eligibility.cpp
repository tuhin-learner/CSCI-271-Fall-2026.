#include <iostream> 

using namespace std; // Allows to use cout and cin without writing std:: 

int main() {  //  main function, program execution starts here.

    int age; // an integer variable named age 

    int isMember; //  an integer variable named isMember
    cout << "Enter your age: "; // displays a message 

    cin >> age;  //  the user's input 

    cout << "Are you a member? (1 = yes, 0 = no): "; // displays a message 

    cin >> isMember; //  the user's input 

    if (age >= 60 || (age >= 18 && isMember == 1)) {
        // there are two conditions use OR. 
        
    cout << "You qualify for the discount." << endl; // If the condition is true, displays the discount message.
      

    }
    else { // Runs when the if condition is false.

        cout << "You do not qualify for the discount." << endl;
        // Displays this message if the user does not qualify.

    }                                

    return 0; // that the program finished successfully.

}                                 

