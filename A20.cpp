#include<iostream>
using namespace std;
int main()
{

int num[3][2];
cout<<"	enter the element "<<endl;
for(int i=0;i<3;i++){
for(int j=0;j<2;j++){
cin>>num[i][j];
}
}
for(int i=0;i<3;i++){
for(int j=0;j<2;j++){
cout<<num[i][j]<<" ";
}
cout<<endl;
} 
return 0;
}
