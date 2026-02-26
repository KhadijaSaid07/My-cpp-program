#include<iostream>
using namespace std;
int main()
{
int dole=4;
int bob=2
//bob and dole are intergers
int accummulator=0;
while (true){
if(dole==0)
break;
accummulator+=((dole%2==1)?bob:0);
dole/=2;
bob*=2;
}
cout<<accummulator<<endl;
return 0;
}
