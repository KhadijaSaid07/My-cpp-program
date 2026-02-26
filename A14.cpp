#include<iostream>
using namespace std;
int main()
{
int sum=0;
int num[3][3];
cout<<"enter the element "<<endl;
for(int i=0;i<3; i++)
{
for(int j=0;j<3;j++)
{
cin>>num[i][j];
}
}
for(int i=0;i<3; i++)
{
for(int j=0;j<3;j++)
{
sum+=num[i][j];
}
}
for(int i=0;i<3; i++)
{
for(int j=0;j<3;j++)
{
cout<<num[j][i]<<" ";
}
cout<<endl;
}
cout<<"The sum of all element is "<<sum<<endl;
return 0;
}
