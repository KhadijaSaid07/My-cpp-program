#include<iostream>
using namespace std;
int main()
{
int totalamount;
int  chargeforfood;
int tipamount;
int taxamount;
cout<<"enter the charge for  food "<<endl;
cin>>chargeforfood;
tipamount=0.15*chargeforfood;
taxamount=0.07*chargeforfood;
totalamount=taxamount*tipamount*chargeforfood;
cout<<"The tip amount is "<<tipamount<<endl;
cout<<"The tax amount is "<<taxamount<<endl;
cout<<"The total amount is "<<totalamount<<endl;
return 0;
}
