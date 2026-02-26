#include <iostream>
#include <string>
using namespace std;
// Function to calculate BMI
double CalculateBMI(double height, double weight);
//Function to show BMI category
string getBMIcategory(double bmi);
// Function to calculate recommended water intake
double CalculateWaterintake(double weight);
// Function to display exercise recommendations
void ExerciseRecommendations();
//Function to display health advice
void HealthAdvice();
  int main() 
{
    int choice;
  cout << "      * Health Tracker *" << endl;
    cout << "1. BMI Calculator" << endl;
    cout << "2. Water Intake Reminder" << endl;
    cout << "3. Exercise Recommendations" << endl;
    cout << "4. Health Advice" << endl;
    cout << "5. Exit" << endl;
    do {
    cout<<endl;
    cout << "Enter your choice: ";
    cin >> choice;
    switch (choice)
 {
     case 1: {
     double height, weight;
     cout << "Enter your height (m): ";
     cin >> height;
     cout << "Enter your weight (kg): ";
     cin >> weight;
     double bmi = CalculateBMI(height, weight);
     cout << "Your BMI is : " << bmi << " (" << getBMIcategory(bmi) << ")" << endl;
     break;
     }
     case 2: {
     double weight;
     cout << "Enter your weight (kg): ";
 cin >> weight;
     double waterintake = CalculateWaterintake(weight);
     cout << "Recommended daily water intake is : " << waterintake << " liters" << endl;
     break;
     }
     case 3:
     ExerciseRecommendations();
     break;
     case 4:
     HealthAdvice();
     break;
     case 5:
     cout << "Exiting..." << endl;
     break;
     default:
     cout << "Invalid choice. Please enter a number between 1 and 5." << endl;
     }
     } while (choice !=0);
     return 0;
}
double CalculateBMI(double height, double weight)
{
return weight/(height * height);
}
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
double CalculateWaterintake(double weight)
{
    // Assuming 0.04 liters per kg of body weight return weight * 0.04;
return weight*0.04;
}
void ExerciseRecommendations()
{
cout<<"Exercise Recommendations:" << endl;
cout<<"Walk:60 minutes most days" << endl;
cout<<"cycle:explore your area" << endl;
cout<<"Yoga:Incorporate flexibility and balance " << endl;
cout<<"Strength:Do pushup "<<endl;
}
void HealthAdvice()
{
cout<<"In order to maintain your health,consider the following things:" << endl;
cout<<"1.Drink water regularly throughout a day and eat a balance diet" << endl;
cout<<"2.Limit harmful substances like smoking and alcohol assumption"<<endl;
cout<<"3.Do exercise regularly" << endl;
cout<<"4.Preoratize sleep and manage stress " << endl;
cout<<"5.Maintain health weight"<<endl;
cout<<"6.Check your health regularly and stay positive"<<endl;
}
