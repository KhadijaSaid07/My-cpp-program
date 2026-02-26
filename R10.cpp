#include<iostream>
using namespace std;
int main()
{
int amountofpurchase;
int statesalestax;
int countysalestax;
int totalsalestax;
int totalofsales;
cout<<"enter the amount of purchase "<<endl;
cin>>amountofpurchase;
statesalestax=0.04*amountofpurchase;
countysalestax=0.02*amountofpurchase;
totalsalestax=statesalestax+countysalestax;
totalofsales=totalsalestax+amountofpurchase;
cout<< "The state sales tax is " <<statesalestax<<endl;
cout<< "The county sales tax is "<<countysalestax<<endl;
cout<<"The total sales tax is  "<<totalsalestax<<endl;
cout<< "The total of sales is "<<totalofsales<<endl;
return 0;
}
