#include<iostream>
using namespace std;
int main()
{
int num[6];
int sum=0;
cout<<"enter the element to get sum  "<<endl;
for(int i=0;i<6;i++)
{
cin>>num[i];
}
for(int i=0;i<6;i++)
{
cout<<num[i]<< " ";
}
cout<<endl;
for(int i=0;i<6;i++)
{
sum+=num[i];
}
cout<<"The sum of all element is "<<sum <<endl;
return 0;
}
