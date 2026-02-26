#include<iostream>
using namespace std;
int main()
{
int sum=0;
int num[6];
cout<<"enter number "<<endl;
for(int i=0;i<6;i++){
cin>>num[i];
//for(int  i=0;i<6;i++){
sum+=num[i];
}
cout<<"The sum of array is "<<sum<<endl;
return 0;
}
