#include<iostream>
using namespace std;
int main(){
int n;
cout<<"enter sze";
cin>>n;
int num[n];
cout<<"enter number to reverse it "<<endl;
for(int i=0;i<n;i++){
cin>>num[i];
}
for(int i=0;i<=n/2;i++){
int temp =num[i];
num[i]=num[n-i-1];
num[n-i-1]=temp;
}
for(int i=0;i<n;i++){
cout<<num[i]<<" ";
}
cout << endl;
return 0;
}
