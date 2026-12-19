
#include <iostream>  // For input and output
#include <vector>    // To store multiple students
#include <string>    // To use strings

using namespace std;

// Structure for student information
struct Student {
    int id;          // Student ID
    string name;     // Student name
    int age;         // Student age
    string course;   // Student course
};

// Vector to store student records
vector<Student> students;


// 1. ADD A STUDENT
void addStudent() {

    Student s; // Creates a student variable

    cout << "\nEnter Student ID: ";
    cin >> s.id; // Gets student ID

    cin.ignore(1000, '\n'); // Clears leftover input

    cout << "Enter Student Name: ";
    getline(cin, s.name); // Gets full student name

    cout << "Enter Student Age: ";
    cin >> s.age; // Gets student age

    cin.ignore(1000, '\n'); // Clears leftover input

    cout << "Enter Student Course: ";
    getline(cin, s.course); // Gets student course

    students.push_back(s); // Adds student to vector

    cout << "\nStudent added successfully!\n";
}


// 2. DISPLAY ALL STUDENTS
void displayStudents() {

    if (students.empty()) { // Checks if there are no students
        cout << "\nNo students found!\n";
        return; // Stops the function
    }

    cout << "\n===== ALL STUDENTS =====\n";

    // Displays every student in the vector
    for (const Student& s : students) {

        cout << "\nStudent ID: " << s.id;
        cout << "\nName: " << s.name;
        cout << "\nAge: " << s.age;
        cout << "\nCourse: " << s.course;
        cout << "\n----------------------\n";
    }
}


// 3. SEARCH STUDENT BY NAME
void searchStudent() {

    string searchName; // Stores name to search
    bool found = false; // Checks if student is found

    cin.ignore(1000, '\n'); // Clears leftover input

    cout << "\nEnter student name to search: ";
    getline(cin, searchName); // Gets name to search

    // Searches through all students
    for (const Student& s : students) {

        if (s.name == searchName) { // Checks if names match

            cout << "\nStudent Found!";
            cout << "\nID: " << s.id;
            cout << "\nName: " << s.name;
            cout << "\nAge: " << s.age;
            cout << "\nCourse: " << s.course << "\n";

            found = true; // Student was found
        }
    }

    if (!found) { // If no student matches
        cout << "\nStudent not found!\n";
    }
}


// 4. UPDATE STUDENT INFORMATION
void updateStudent() {

    int id; // Stores ID to update
    bool found = false; // Checks if student exists

    cout << "\nEnter Student ID to update: ";
    cin >> id; // Gets student ID

    // Searches for the student
    for (Student& s : students) {

        if (s.id == id) { // Checks if ID matches

            cin.ignore(1000, '\n'); // Clears leftover input

            cout << "Enter New Name: ";
            getline(cin, s.name); // Updates name

            cout << "Enter New Age: ";
            cin >> s.age; // Updates age

            cin.ignore(1000, '\n'); // Clears leftover input

            cout << "Enter New Course: ";
            getline(cin, s.course); // Updates course

            cout << "\nStudent updated successfully!\n";

            found = true; // Student was found
            break; // Stops the loop
        }
    }

    if (!found) { // If ID does not exist
        cout << "\nStudent not found!\n";
    }
}


// 5. DELETE STUDENT
void deleteStudent() {

    int id; // Stores ID to delete
    bool found = false; // Checks if student exists

    cout << "\nEnter Student ID to delete: ";
    cin >> id; // Gets student ID

    // Searches through the vector
    for (int i = 0; i < students.size(); i++) {

        if (students[i].id == id) { // Checks if ID matches

            students.erase(students.begin() + i);
            // Removes student from vector

            cout << "\nStudent deleted successfully!\n";

            found = true; // Student was found
            break; // Stops the loop
        }
    }

    if (!found) { // If student does not exist
        cout << "\nStudent not found!\n";
    }
}


// MAIN FUNCTION
int main() {

    int choice; // Stores user's menu choice

    do {

        // Displays the main menu
        cout << "\n===== STUDENT MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Search Student by Name\n";
        cout << "4. Update Student\n";
        cout << "5. Delete Student\n";
        cout << "6. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice; // Gets user's choice

        // Checks the selected option
        switch (choice) {

        case 1:
            addStudent(); // Calls add function
            break;

        case 2:
            displayStudents(); // Calls display function
            break;

        case 3:
            searchStudent(); // Calls search function
            break;

        case 4:
            updateStudent(); // Calls update function
            break;

        case 5:
            deleteStudent(); // Calls delete function
            break;

        case 6:
            cout << "\nExiting program. Goodbye!\n";
            break;

        default:
            cout << "\nInvalid choice! Try again.\n";
        }

    } while (choice != 6); // Repeats until user chooses 6

    return 0; // Ends the program
}
