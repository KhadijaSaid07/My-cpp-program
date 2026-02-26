#include<iostream>
using namespace std;
int main(){
string  str,reverse;
cout<<"entet a string"<<endl;
cin>>str;
reverse=string (str.rbegin(),str.rend());
if(str==reverse){
cout<<"The word is palindrome  "<<endl;
}
else{
cout<<"The word is not palindrome "<<endl;
}
return 0;
}
