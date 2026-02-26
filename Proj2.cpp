#include <iostream>
#inlclude<string>
using namespace std;

// Structure to store student details
struct Student {
    string name;
    int age;
    int id;
};

// Using an array instead of vector
const int MAX_STUDENTS = 100; // Maximum number of students
Student students[MAX_STUDENTS]; 
int studentCount = 0;
int studentID = 1001; // Starting ID number

// Function to register a new student
void registerStudent() {
    if (studentCount >= MAX_STUDENTS) {
        cout << "Registration is full. No more students can be added.\n";
        return;
    }

    cout << "Enter student name: ";
    cin.ignore();
    getline(cin, students[studentCount].name);
    cout << "Enter student age: ";
    cin >> students[studentCount].age;
    students[studentCount].id = studentID++;

    cout << "Student registered successfully! Assigned ID: " << students[studentCount].id << endl;
    studentCount++;
}

// Function to display all registered students
void displayStudents() {
    if (studentCount == 0) {
        cout << "No students have been registered yet.\n";
        return;
    }

    cout << "\nList of Registered Students:\n";
    for (int i = 0; i < studentCount; i++) {
        cout << "ID: " << students[i].id << " | Name: " << students[i].name << " | Age: " << students[i].age << endl;
    }
}

// Function to search for a student by ID or name
void searchStudent() {
    int choice;
    cout << "Search by:\n1. ID\n2. Name\nEnter your choice: ";
    cin >> choice;

    bool found = false;

    if (choice == 1) {
        int searchID;
        cout << "Enter student ID: ";
        cin >> searchID;
        for (int i = 0; i < studentCount; i++) {
            if (students[i].id == searchID) {
                cout << "Student Found: " << students[i].name << ", Age: " << students[i].age << endl;
                found = true;
                break;
            }
        }
    } else if (choice == 2) {
        string searchName;
        cout << "Enter student name: ";
        cin.ignore();
        getline(cin, searchName);
        for (int i = 0; i < studentCount; i++) {
            if (students[i].name == searchName) {
                cout << "Student Found: ID: " << students[i].id << ", Age: " << students[i].age << endl;
                found = true;
                break;
            }
        }
    } else {
        cout << "Invalid choice. Please enter 1 or 2.\n";
    }

    if (!found) {
        cout << "Student not found. Please check the ID or name and try again.\n";
    }
}

// Function to delete a student by ID
void deleteStudent() {
    int deleteID;
    cout << "Enter student ID to delete: ";
    cin >> deleteID;

    bool deleted = false;
    for (int i = 0; i < studentCount; i++) {
        if (students[i].id == deleteID) {
            // Shift remaining students left to fill the gap
            for (int j = i; j < studentCount - 1; j++) {
                students[j] = students[j + 1];
            }
            studentCount--;
            deleted = true;
            cout << "Student with ID " << deleteID << " has been deleted.\n";
            break;
        }
    }

    if (!deleted) {
        cout << "No student found with that ID. Please check and try again.\n";
    }
}
// Function to display menu options
void menu() {
    while (true) {
        int choice;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: registerStudent(); break;
            case 2: displayStudents(); break;
            case 3: searchStudent(); break;
            case 4: deleteStudent(); break;
            case 5: cout << "Goodbye!\n"; return;
            default: cout << "Invalid choice! Please enter a number between 1 and 5.\n";
        }
    }
}

// Main function
int main() {
int choice;
string option[]={
        "\n**** Student Registration System *****\n";
        "1. Register a New Student\n";
        "2. View All Registered Students\n";
        "3. Search for a Student\n";
        "4. Delete a Student\n";
        "5. Exit\n";
        "Enter your choice: ";
}

 menu();
 return 0;
}
