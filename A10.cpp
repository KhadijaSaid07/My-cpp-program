#include<iostream>
using namespace std;
int main()
{
int num[5]={15,22,5,19,7};
int n = sizeof(num)/sizeof(num[0]);
int largest =num[0];
int smallest =num[0];
for(int i=1;i<n;i++)
{
if (num[i]>largest){
largest=num[i];
}
if(num[i]<smallest){
smallest=num[i];
}
}
cout<<"The largest number is "<<largest<<endl;
cout<<"The smallest number is " <<smallest<<endl;
return 0;
}
