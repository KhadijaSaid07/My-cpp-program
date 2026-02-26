#include<iostream>
using namespace std;
bool isPalindrome(string str,int start,int end)
{
if(start>=end)
return true;
if(str[start]!=str[end])
return false;
return isPalindrome(str,start+1,end-1);
}
int main()
{
string input;cout<<"Enter a string";
getline(cin,input);
string cleaned ="";
for(char c:input)
{
if(isPalindrome(cleaned,0,cleaned.length()-1))
{
cout<<"The string is a palindrome"<<endl;
}
else
{
cout<<"The string is not a palindrome"<<endl;
}
}
return 0;
}
