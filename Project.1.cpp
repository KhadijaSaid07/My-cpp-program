#include <iostream>
using namespace std;

// Function to calculate grade based on average marks
string calculate_grade(float average) {
    if (average >= 90) return "Excellent";
    else if (average >= 80) return "Good";
    else if (average >= 60) return "Average";
    else return "Poor";
}

int main() {
    int num_students, num_subjects;
    cout << "Enter number of students: ";
    cin >> num_students;
    cout << "Enter number of subjects: ";
    cin >> num_subjects;

    float average_marks;
    string grade;
    int rank = 1;
    float highest_average = 0;
    int pass_count = 0;
    int fail_count = 0;

    for (int i = 0; i < num_students; i++) {
        int total_marks = 0;
        cout << "Enter marks for student " << i + 1 << endl;

        for (int j = 0; j < num_subjects; j++) {
            int marks;
            cout << "Enter marks for subject " << j + 1 << ": ";
            cin >> marks;
            total_marks += marks;

            if (marks >= 60) {
                pass_count++;
            } else {
                fail_count++;
            }
        }

        average_marks = static_cast<float>(total_marks) / num_subjects;
        grade = calculate_grade(average_marks);

        cout << "Student " << i + 1 << " - Average: " << average_marks << ", Grade: " << grade << endl;

        if (average_marks > highest_average) {
            highest_average = average_marks;
            rank = i + 1;
        }
    }

    cout << "Highest Rank: Student " << rank << endl;
    cout << "Number of subjects passed: " << pass_count << endl;
    cout << "Number of subjects failed: " << fail_count << endl;

    return 0;
}
