#include <iostream>
#include <string>
using namespace std;
// Function to calculate BMI
double CalculateBMI(double height, double weight)
{
return weight / (height * height);
}
// Function to get BMI category
string getBMIcategory(double bmi)
    {
      if (bmi < 18.5) {
        return "You are underweight";
    } else if (bmi < 25.0) {
        return "Your weight is normal";
    } else if (bmi < 30.0) {
        return "You are overweight";
    } else {
        return " You are obese..!! take care";
    }
}
// Function to calculate recommended water intake
double CalculateWaterintake(double weight)
{
    // Assuming 0.035 liters per kg of body weight
    return weight * 0.035;
}
// Function to display exercise recommendations
void ExerciseRecommendations()
{
cout << "Exercise Recommendations:" << endl;
cout << "Walk:60 minutes most days" << endl;
cout << " cycle:explore your area" << endl;
cout << "Yoga:Incorporate flexibility and balance " << endl;
cout<<"Strength:Do pushup "<<endl;
}
// Function to manage user data (limited to 7 users)
void UserData() {
const int Max_User = 12;
    string names[Max_User];
    double bmis[Max_User];
    int num_users = 0;
    while (num_users < Max_User) {
        string name;
        double height, weight;
        cout << "Enter user name (or 'exit' to quit): "<<endl;
        if (num_users > 0)
 // Clear newline character for subsequent inputs
        cin.ignore(); 
        getline(cin, name);
        if (name == "exit") {
        break;
        }
        cout << "Enter your height : "<<endl;
        cin >> height;
        cout << "Enter your  weight : "<<endl;
        cin >> weight;
// Clear newline character
        cin.ignore(); 
        double bmi = CalculateBMI(height, weight);
        names[num_users] = name;
        bmis[num_users] = bmi;
        num_users++;
        cout << name << "your BMI is: " << bmi << " (" <<getBMIcategory(bmi)<< ")" << endl;
    }
// Sort user data by BMI (using bubble sort)
        for (int i = 0; i < num_users - 1; i++) {
        for (int j = 0; j < num_users - i - 1; j++) {
        if (bmis[j] > bmis[j + 1]) {
        swap(bmis[j], bmis[j + 1]);
        swap(names[j], names[j + 1]);
        }
        }
        }
       cout << "Sorted user data by BMI:" << endl;
       for (int i = 0; i < num_users; ++i) {
       cout << names[i] << ": " << bmis[i] << endl;
       }
       }
  int main() {
    int choice;
    do {
    cout << "**** Health Tracker ****" << endl;
    cout << "1. BMI Calculator" << endl;
    cout << "2. Water Intake Reminder" << endl;
    cout << "3. Exercise Recommendations" << endl;
    cout << "4. Manage User Data (Optional)" << endl;
    cout << "5. Exit" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
     case 1: {
     double height, weight;
     cout << "Enter your height (m): ";
     cin >> height;
     cout << "Enter your weight (kg): ";
     cin >> weight;
     double bmi = CalculateBMI(height, weight);
     cout << "Your BMI is: " << bmi << " (" << getBMIcategory(bmi) << ")" << endl;
     break;
     }
     case 2: {
     double weight;
     cout << "Enter your weight (kg): ";
     cin >> weight;
     double waterintake = CalculateWaterintake(weight);
     cout << "Recommended daily water intake: " << waterintake << " liters" << endl;
     break;
     }
     case 3:
     ExerciseRecommendations();
     break;
     case 4:
     UserData();
     break;
     case 5:
     cout << "Exiting..." << endl;
     break;
     default:
     cout << "Invalid choice. Please enter a number between 1 and 10." << endl;
     }
     } while (choice != 5);
     return 0;
}
