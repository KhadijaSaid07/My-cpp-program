#include<iostream>
using namespace std;
class Rational{
private:
int numerator;
int denomenator;
public:
void Rational(int num =1,int den =1){
numerator=num;
den=((den==0)?1);
den;
}
Rational invert(){
if(numerator==0)
cout<<"error..!!connot invert a rational number with a numerator of 0"<<endl;
return Rational(0,1)
}
return  Rational//(denomenator,numerator);
}
void print() const{
cout<<numerator<<"/"<<denomenator<<endl;
}
};
int main(){
Rational r(2,7);
cout<<"Original ratinal number is "<<endl;
r.print;
double decimal=(double)r.numerator/r.denomenator;
cout<<"decimal equivalent is "<<decimal<<endl;
Rational inverted=r.invert();
cout<<"inverted rational number is ";
inverted.print();
decimal=(double)inverted.numerator/inverted.denomenator;
cout<<"Decimal equivalence is "<<decimal<<endl;
return 0;
}
