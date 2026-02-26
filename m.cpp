#include <iostream>
using namespace std;
const double PI=3.14;
double getAreaofcircle(double radius)
{
return PI*radius*radius;
}
double getAreaofrectangle(double length,double width){
return length * width;
}
double getAreaoftriangle(double base ,double height){
return 0.5 * base*height;
}
int main(){
double radius;
double length,width;
double base,height;
int number;
cout<<"choose the area you need to find by click  1,2,3"<<endl;
cout<<" 1. area of circle\n 2. area of rectangle\n 3. area of triangle\n ";
cin>>number;
if (number==1){
cout<<"To find the area of circle"<<endl;
cout<<"enter the radius of circle "<<endl;
cin>>radius;
cout<<"the area of circle is "<<getAreaofcircle(radius)<<endl;
} 
else if(number==2){
cout<<"To find the area of rectangle"<<endl;
cout<<"enter the length of rectangle "<<endl;
cin>>length;
cout<<"enter the width of rectangle "<<endl;
cin>>width;
cout<<"The area of rectangle is "<<getAreaofrectangle(length, width)<<endl;
}
else if (number==3){
cout<<"To find the area of triangle"<<endl;
cout<<"enter the base of triangle "<<endl;
cin>>base;
cout<<"enter the height of triangle "<<endl;
cin>>height;
cout<<"The area of triangle is "<<getAreaoftriangle(base, height)<<endl;
}
else{
cout<<"enter number 1,2 or 3"<<endl;
}
return 0;
}
