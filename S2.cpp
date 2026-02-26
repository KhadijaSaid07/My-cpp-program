#include <iostream>
#include <string>
using namespace std;
bool isVowel(char ch);
int main() 
{
char ch;
cout << "Enter a character: ";
cin >>ch;
if (isVowel(ch))
{
cout <<ch<<" is "<<boolalpha<<isVowel(ch)<<endl;
} 
 return 0;
 }
bool isVowel(char ch) 
{
//check for both small and capital letter
    return (ch== 'a'||ch== 'e'||ch== 'i'||ch== 'o'||ch== 'u'||ch== 'A'||ch== 'E'||ch== 'I'||ch== 'O'||ch== 'U');
}
