#include<iostream>
using namespace std;
int main()
{
int num[5];
int n = sizeof(num)/sizeof(num[0])
int number;
cout<<"enter the number to get reversed number ";
cout<<"The reversed element is "<<endl;
for(int i=0;i<5;i++){
cin>>number;
}
for(int i=n-1;i>=0;i--){
cout<<num[i]<<" ";
}
cout<<endl;
return 0;
}
