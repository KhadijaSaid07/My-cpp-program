#include<iostream>
using namespace std;
int main()
{
int subtotalofsales;
double amountofsalestax;
int total;
int a,b,c,d,e;
cout<< "enter the  five price in each item " <<endl;
cin>>a>>b>>c>>d>>e;
subtotalofsales=a+b+c+d+e;
amountofsalestax=0.06*subtotalofsales;
total=subtotalofsales +amountofsalestax;
cout<<"The subtotal of the  sales is "<<subtotalofsales<<endl;
cout<< "The amount of sales tax is "<<amountofsalestax<<endl;
cout<<"The total amount is "<<total<<endl;
return 0;
}
