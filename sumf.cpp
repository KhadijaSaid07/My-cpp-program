#include<iostream>
using namespace std;
//function prototype
int sum(int,int);
//main function
int main()
{
int a=5,b=3;
cout<<"sum "<<a<< " + " <<b<<" = "<<sum(a,b)<<endl;
return 0;
}
//function definition
int sum(int a,int b)
{
return a+b;
}
