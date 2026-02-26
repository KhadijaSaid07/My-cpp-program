#include<iostream>
using namespace std;
int power(int base,int exp){
int result=1;
for (int i=0;i<exp;i++){
result *=base;
}
return result;
}
int main(){
int base, exp;
cout<<"enter base and exponents"<<endl;
cin>>base>>exp;
cout<<base<<"^"<<exp<<"="<<power(base,exp)<<endl;
return 0;
}
