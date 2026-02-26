#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
int num[5]={5,7,2,9,1};
int n=sizeof(num)/sizeof(num[0]);
sort(num,num+1,greater<int>());
cout<<"The number that are arranged is "<<endl;
for(int i=0;i<n;i++){
cout<<num[i]<<" ";
}
cout<<endl;
return 0;
}
