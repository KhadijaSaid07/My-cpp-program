#include<iostream>
using namespace std;
int main() {
int num[]={15, 22, 5, 19, 7};
int large =num[0], small =num[0];
for (int i =0; i<5; i++){
	if(num[i]>large){
	   large = num[i];
           }
	else{ 
      if(num[i]<small){
	   small = num[i];
	   }
	}
  }
cout<<"the large number is : "<<large<<endl;
cout<<"the smallest number is: "<<small<<endl;
return 0;
}
