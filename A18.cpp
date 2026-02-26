#include<iostream>
using namespace std;
int main()
{
 string str,reverse;
cout<<"enter the word or number"<<endl;
cin>>str;
reverse=string (str.rbegin(),str.rend());
if(str==reverse){
cout<<"The number or word  is palindrome "<<endl;
}
else{
cout<<"The number or word  is not palindrome "<<endl;
}
return 0;
}
