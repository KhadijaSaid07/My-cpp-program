#include<iostream>
using namespace std;
int main()
{
int fact=1;
int n;
cout<<"enter the number to get factorial"<<endl;
cin>>n;
for(int i=1;i<=n;i++){
fact=fact*i;
cout<<i<<" * ";
}
cout<<endl;
cout<<"The factotorial of this number is "<<fact<<endl;
return 0;
}
