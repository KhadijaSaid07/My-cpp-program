#include<iostream>
using namespace std;
int main()
{
int num[6]={3,5,7,2,8,10};
int sum =0;
for(int i=0;i<6;i++)
{
cout<<num[i]<<" ";
}
for(int i=0;i<6;i++)
{
sum +=num[i];
}
cout<<endl;
cout<<"The sum of  all element in this array is "<< sum <<endl;
return 0;
}
