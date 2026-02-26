#include<iostream>
using namespace std;
int factorial(int);
int main(){
int n;
cout<<"enter the number to get factorial "<<endl;
cin>>n;
cout<<"The factorial of your number is "<<factorial (n)<<endl;
return 0;
}
int factorial(int n){
if (n==0 || n==1){
return 1;
}
else{
return n*factorial(n-1);
}
}
