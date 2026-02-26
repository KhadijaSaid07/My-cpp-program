#include<iostream>
using namespace std;
int factorial(int n){
if(n<=1){
 return 1;
}
return n* factorial(n-1);
}
int main(){
int n;
cout<<"enter number to get factorial "<<endl;
cin>>n;
cout<<"The factorial of this number is "<<factorial(n)<<endl;
return 0;
}
