#include<iostream>
using namespace std;
int main()
{
int num[]={1,2,3,4};
cout<<"The  reversed array is "<<endl;
int n=sizeof(num)/sizeof(num[0]);
for(int i=n-1;i>=0;i--)
{
cout<<num[i]<< " ";
}
cout<<endl;
return 0;
}
