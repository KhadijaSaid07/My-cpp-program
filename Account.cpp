#include<iostream>
#include<string>
#include"Account.h"
using namespace std;
int main(){
Account myAccount //create account for myAccount
//show the initial value of the account 
cout<<"The initial value of the account "<<myAccount.getName<<endl;
//promot and for read name
cout<<"Please enter the account name ";
string theName;
getline(cin,theName)//read line of the text
myAccount.setName(the name);
//Display the name stored 
cout<<"the name in object my Account is "<<myAccount.getName<<endl;
}


