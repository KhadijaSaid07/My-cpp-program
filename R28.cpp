#include<iostream>
using namespace std;
int main()
{
int num[5];
int n = sizeof(num)/sizeof(num[0]);
int number;
cout<<"enter the number to get reversed number "<<endl;
for (int i=0;i<5;i++){
cin>>num[i];
}
cout<<"The reversed array is "<<endl;
for(int i=n-1;i>=0;i--){
cout<<num[i]<<" ";
}
cout<<endl;
return 0;
}
