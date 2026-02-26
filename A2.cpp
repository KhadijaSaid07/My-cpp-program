#include<iostream>
using namespace std;
int main()
{
int sum=0;
int num[2][3]={{1,2,3},{4,7,6}};
for(int i = 0;i<2;i++){
for(int j=0;j<3;j++){
cout<<num[i][j]<< " ";
}
cout<<endl;
}
for(int i = 0;i<2;i++){
for(int j=0;j<3;j++){
sum+=num[i][j];
}
}
cout<<"The summation is "<<sum<<endl;

return 0;
}
