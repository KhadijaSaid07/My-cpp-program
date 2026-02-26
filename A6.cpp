#include<iostream>
using namespace std;
int main()
{
int size;
cout<<"enter the size of array :";
cin>>size;
int num[size];
cout<<" enter element according to your size "<<endl;
for(int i=0;i<size;i++)
{
cin>>num[i];
}
int largest =num[0];
int smallest=num[0];
for(int i=0;i<size;i++){
if (num[i]>largest){
  largest =num[i];
}
if (num[i]<smallest){
 smallest=num[i];
}
}
cout<<"The largest number in the array is  "<<largest<<endl;
cout<<"The smallest number in the array is "<<smallest<<endl;
return 0;
}
