#include<iostream>
using namespace std;
int main()
{
int x,y;
cout<<"enter the two numbers "<<endl;
cin>>x>>y;
int sum = x+y;
int product =x*y;
int difference = x-y;
int quotient =x/y;
cout<< "The sum of two numbers " <<x<<" + "<<y<<" = "<<sum<<endl;
cout<< "The product of two numbers " <<x<<" * "<<y<<" = "<<product<<endl; 
cout<< "The difference of two numbers " <<x<<" - "<<y<<" = "<<difference<<endl; 
cout<< "The quotient of two numbers " <<x<<" / "<<y<<" = "<<quotient<<endl; 
return 0;
}
