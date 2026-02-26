#include <iostream>
#include <iomanip>
using namespace std;

// Function to calculate grade based on average marks
char calculate_grade(float average) {
    if (average >= 90) return 'A';
    else if (average >= 80) return 'B';
    else if (average >= 70) return 'C';
    else return 'F';
}

// Function to sort students based on average marks
void sort_students(int num_students, float averages[], string names[], int ranks[]) {
    for (int i = 0; i < num_students; i++) {
        for (int j = i + 1; j < num_students; j++) {
            if (averages[i] < averages[j]) {
                swap(averages[i], averages[j]);
                swap(names[i], names[j]);
            }
        }
    }
    for (int i = 0; i < num_students; i++) {
        ranks[i] = i + 1;
    }
}

int main() {
    int num_students, num_subjects;
    cout << "Enter number of students: ";
    cin >> num_students;
    cout << "Enter number of subjects: ";
    cin >> num_subjects;

    string student_names[num_students];
    float averages[num_students];
    char grades[num_students];
    int ranks[num_students];
    int total_students_passed[num_subjects] = {0};
    int total_students_failed[num_subjects] = {0};

    string subject_names[num_subjects];
    for (int j = 0; j < num_subjects; j++) {
        cout << "Enter name of subject " << j + 1 << ": ";
        cin >> subject_names[j];
    }

    // Input and processing loop for each student
    for (int i = 0; i < num_students; i++) {
        cout << "Enter name of student " << i + 1 << ": ";
        cin >> student_names[i];

        float total_marks = 0;

        // Input marks for each subject
        for (int j = 0; j < num_subjects; j++) {
            float marks;
            cout << "Enter marks for " << subject_names[j] << ": ";
            cin >> marks;
            total_marks += marks;

            // Count pass/fail for each subject
            if (marks >= 60) {
                total_students_passed[j]++;
            } else {
                total_students_failed[j]++;
            }
        }

        // Calculate average and grade for each student
        averages[i] = total_marks / num_subjects;
        grades[i] = calculate_grade(averages[i]);
    }

    // Sort students by average marks to determine rank
    sort_students(num_students, averages, student_names, ranks);

    // Display results for each student
    for (int i = 0; i < num_students; i++) {
        cout << "Student " << student_names[i] << " - Average: " << setprecision(2) << fixed << averages[i]
             << ", Grade: " << grades[i] << ", Rank: " << ranks[i] << endl;
    }

    // Display pass/fail count for each subject
    for (int j = 0; j < num_subjects; j++) {
        cout << "Subject " << subject_names[j] << " - Passed: " << total_students_passed[j]
             << ", Failed: " << total_students_failed[j] << endl;
    }

    return 0;
}
