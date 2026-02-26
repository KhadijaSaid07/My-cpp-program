#include <iostream>
using namespace std;
int Numberofemployee(){
int num;
cout<<"Enter the number of employees "<<endl;
if(num >0){
cin>>num;
}
return num;
};

int numberofdays(int num){
int sum=0;
  int employees[num];
  int days;
  for(int i=0;i<num;i++){
    cout<<"Enter the number of days for employeed "<<i+1<<":"<<endl;
    cin>>days;
    sum+=days;
  }
  cout<<"The total Days for All The Employee Absent for the past years  is "<<sum<<" "<<endl;
  return sum;
}
int average(int num,int days){
     double absentaverage;
    absentaverage=days/num;
    return absentaverage;
}
int main()
{
  int num = Numberofemployee();
  cout<<"The number of employees are: "<< num <<" ";
  cout<<endl;
  int days=numberofdays(num);
  int avrg =average(num,days);
  cout <<"The average days absent  is "<<avrg<<endl;
  return 0;
}
