#include <iostream>
using namespace std; //cout, cin without writing std::

//The main function where the program starts.
int main() {

	string name; // a string variable called name

	int age; //an integer variable called age

	cout << "Enter your name: "; // Asks the user to enter their name.

	cin >> name; //name entered by the user.

	cout << "Enter your age: "; //Asks the user to enter their age.

	cin >> age; //age entered by the user.

	cout << "Hello, I am " << name << "! I am " << age << " year old."; //Prints the greeting using both the name and age.

		return 0; //Ends the program successfully.
}