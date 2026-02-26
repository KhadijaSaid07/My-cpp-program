#include<iostream>
using namespace std;
int main()
{
int num [5]={1,2,3,4,5};
int n = sizeof(num)/sizeof(num[0]);
cout<<"Revesed element is  "; 
for(int i=n-1;i>=0;i--)
{
cout<<num[i]<<" ";
} 
cout<<endl;
return 0;
}
