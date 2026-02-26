#include <iostream>
using namespace std;
int factor(int);
int main(){
cout<<"Enter ";
int n;
cin>>n;
cout << factor(n);


return 0;
}
int factor(int n){
if (n==0 || n==1){
	return 1;
}
return n*factor(n-1);
}
