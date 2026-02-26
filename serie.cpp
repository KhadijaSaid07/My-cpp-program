#include<iostream>
using namespace std;
int main()
{
int n;
int a=0,b=1,c;
cout<<"enter the number"<<endl;
cin>>n;
cout<<"fibonacci series:"<<endl;
for(int i=1;i<=n;i++)
{
if(i==1){
cout<<a<<" "<<endl;;
continue;
}
if(i==2){
cout<<b<<" "<<endl;
continue;
}
c=a+b;
a=b;
b=c;
cout<<c<<" "<<endl;
}
return 0;
}
