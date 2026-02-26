#include<iostream>
#include<string>
using namespace std;
int main()
{
string username ="SuzaSob";
string password ="1234";
string name,phone,email,user,pasword;

	cout<<"Enter username "<<endl;
cin>>user;
	cout<<"Enter password to login"<<endl;
cin>>pasword;
	if(user==username&&pasword==password){
   cout<<"Login successifuly!"<<endl;
   cout<<endl;
	cout<<"Enter your  name"<<endl;
cin>>name;
	cout<<"Enter your email"<<endl;
cin>>email;
	cout<<"Phone number"<<endl;
cin>>phone;

	cout<<"User informations"<<endl;
   cout<<"Username is:"<<name<<endl;
   cout<<"Email is:"<<email<<endl;
   cout<<"Phone number is:"<<phone<<endl;
   }


else{

	cout<<"Error! invalid username or password"<<endl;
}


return 0;
}

