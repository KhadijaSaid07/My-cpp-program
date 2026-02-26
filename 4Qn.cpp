#include <iostream>
#include <string>
using namespace std;
// Function prototype
string reverse(string input); 
int main() {
string input;
cout << "Enter a string: ";
getline(cin, input);
// Function call
string reversed = reverse(input);
cout << "Reversed string is: " << reversed << endl;
return  0;
}
// Function definition
string reverse( string input) 
{
string reversed;
for (int i =input.length() - 1; i >= 0; --i) 
{
reversed += input[i];
}
if(reversed==input)
{
cout<<"True "<<endl;
}
else{
cout<<" False "<<endl;
}
return reversed;
}

