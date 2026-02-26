#include<iostream>
using namespace std;
int main()
{
//Declare loop
int product=1;
int num[4];
cout<<" Enter the number to get the product "<<endl;
for(int i=0;i<4;i++){
cin>>num[i];
}
for(int i=0;i<4;i++){
cout<<num[i]<< " * ";
}
for(int i=0;i<4;i++){
product *=num[i];
}
cout<<endl;
cout<<"The product of all element entered is "<<product<<endl;
return 0;
}
