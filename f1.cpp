#include<iostream>
using namespace std;
int main()
{
int num;
int fact = 1;
cout<<"enter the number to find factorial\n";
cin>>num;
for(int i=1;i<=num;i++)
{
fact=fact*i;
cout<<i<< " * ";
}
cout<<endl;
cout<<"The factorial of this number is :"<<fact<<endl;
return 0;
} 

