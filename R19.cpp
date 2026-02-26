#include<iostream>
using namespace std;
int main(){
//Declare array
int product =1;
int num[4]={1,2,3,4};
for(int i=0;i<4;i++){
cout<< num[i]<<" ";
}
for(int i=0;i<4;i++){ 
product*=num[i];
}
cout<<endl;
cout<< "The product of all element is " <<product<<endl;
return 0;
}
