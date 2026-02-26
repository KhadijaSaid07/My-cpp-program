#include<iostream>
using namespace std;
int main()
{
int sum=0;
int num[3][3];
cout<<"enter number(element) to get  sum "<<endl;
for(int i=0;i<3;i++)
{
for (int j=0;j<3;j++)
{
cin>>num[i][j];
}
}
cout<<"The enterer number are "<<endl;
for(int i=0;i<3;i++)
{
for (int j=0;j<3;j++)
{
cout<<num[i][j]<< "  ";
}
cout<<endl;
}
for(int i=0;i<3;i++)
{
for (int j=0;j<3;j++)
{
sum+=num[i][j];
}
}
cout<< "The sum of all elements is "<< sum <<endl;
return 0;
}
