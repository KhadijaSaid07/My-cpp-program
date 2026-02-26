#include <iostream>
#include <string>
using namespace std;
// Structure to store student details
struct Student {
    string name;
    int age;
    string id;
  };
const int MAX_STUDENTS = 100000; // Maximum number of students
Student students[MAX_STUDENTS];
int studentCount = 0;
int idCounter = 1; // ID counter
// Function to generate student ID (e.g., 25ST001, 25ST002, ...)
string generateID() {
    return "25ST" + string(5 - to_string(idCounter).length(), '0') + to_string(idCounter++);
  }
// Function to register a new student
void registerStudent() {
    if (studentCount >= MAX_STUDENTS) {
    cout << "Registration is full. No more students can be added.\n";
        return;
  }
    cout << "Enter student name(fast and last name): ";
    cin.ignore();
    getline(cin, students[studentCount].name);
    cout << "Enter student age: ";
    cin >> students[studentCount].age;
    students[studentCount].id = generateID();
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
    // Display header
    cout << "ID                   Name                   Age\n";
    cout << "--------------------------------------------------\n";
    // Display each student's details
    for (int i = 0; i < studentCount; i++) {
        // Manually format the columns for alignment
        cout << students[i].id;
        int namePadding = 30 - students[i].name.length();
        cout << string(namePadding, ' ') << students[i].name; // Padding for name column
        cout << string(5 - to_string(students[i].age).length(), ' ') << students[i].age << endl; // Padding for age column
 }
 }
// Function to search for a student by ID or name
void searchStudent() {
    int choice;
    bool found = false;
    while (true) {
    cout << "Search by:\n1. ID\n2. Name\nEnter your choice: ";
    cin >> choice;
     if (choice == 1) {
      string searchID;
      cout << "Enter student ID: ";
      cin >> searchID;
      for (int i = 0; i < studentCount; i++) {
      if (students[i].id == searchID) {
      cout << "Student Found: " << students[i].name << " | Age: " << students[i].age << endl;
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
    cout << "Student Found: ID: " << students[i].id << " | Age: " << students[i].age << endl;
    found = true;
    break;
  }
  }
  } else {
  cout << "Invalid choice. Please enter 1 or 2.\n";
  continue;
  }

    if (!found) {
    cout << "Student not found. Please check the ID or name and try again.\n";
  } else {
    char searchAgain;
    cout << "Do you want to search for another student? (y/n): ";
    cin >> searchAgain;
    if (searchAgain != 'y' && searchAgain != 'Y') {
    break;
  }
  }
  }
  }
// Function to delete a student by ID
void deleteStudent() {
    string deleteID;
    cout << "Enter student ID to delete: ";
    cin >> deleteID;
    bool deleted = false;
    for (int i = 0; i < studentCount; i++) {
      if (students[i].id == deleteID) {
       for (int j = i; j < studentCount - 1; j++) {
       students[j] = students[j + 1]; // Shift students left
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
    cout << "\n*** Student Registration System ***\n";
    cout << "1. Register a New Student\n";
    cout << "2. View All Registered Students\n";
    cout << "3. Search for a Student\n";
    cout << "4. Delete a Student\n";
    cout << "5. Exit\n";
    while (true) {
        int choice;
        cout << "\nEnter your choice: ";
        cin >> choice;
        switch (choice) {
         case 1: registerStudent();
         break;
         case 2: displayStudents();
         break;
         case 3: searchStudent();
         break;
         case 4: deleteStudent();
         break;
         case 5: cout << "You are exited...!!!!\n";
         return;
         default: cout << "Invalid choice! Please enter a number between 1 and 5.\n";
   }
   }
   }
// Main function
int main() {
    menu();
    return 0;
}
