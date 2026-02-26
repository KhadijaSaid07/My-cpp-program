#include <iostream>
using namespace std;
int Sum(int numbers[], int n);
int Mult(int numbers[], int n);
int main() 
{
int n;
cout << "Enter the number of elements: ";
cin >>n;
int numbers[n]; 
cout << "Enter the numbers" <<endl;
for (int i=0;i<n;i++)
{
cin>>numbers[i];
}
cout<< "The sum of numbers is " <<Sum(numbers,n)<<endl;
cout << "The product of numbers is " <<Mult(numbers,n)<<endl;
return 0;
}
int Sum(int numbers[], int n)
{
int sum= 0;
for (int i=0;i<n;i++)
{
sum+=numbers[i];
}
return sum;
}
int Mult(int numbers[],int n) 
{
int mult= 1;
for (int i=0;i<n; i++)
{
mult*=numbers[i];
}
return mult;
}
