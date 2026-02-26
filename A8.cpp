#include<iostream>
using namespace std;
int main()
{
int number;
int num[6];
int n=sumof(num)/sumof(num[0]);
cout<<"enter the number to get reversed "<<endl;
cin>>number;
cout<< " The reversed number is "<<endl;
for(int i=n-1;i>=0;i--)
{
cout<<num[i]<< " ";
}
cout<<endl;
return 0;
}
