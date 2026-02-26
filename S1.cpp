#include <iostream>
#include <string>
using namespace std;
int length(string input); 
int main() 
{
 string input; 
   cout << "Enter a string "<<endl;
   getline(cin,input);
     cout << "The length of the given string is " <<length(input)<< endl;
    return 0;
}
int length(string input) 
{
   int count = 0;
    for (int i = 0; i < input.length(); i++)
 {
        count++;
    }
    return count;
}
