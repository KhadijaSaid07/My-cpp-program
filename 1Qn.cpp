#include <iostream>
using namespace std;
int main(){
    int size;
    cout << "Enter the size less than or equal to three "<<endl;
    cin>>size;
    int subarrays;
    int arrays[size];
    for(int i=0;i<size;i++){
        cout<<"enter  number "<<i+1<<endl;
        cin>>arrays[i];
    }
    if(size==1){
    subarrays=1;
    }else if(size==2)
    {
    subarrays=size+1;
    }else if(size==3){
    subarrays=size+3;
    }else{
   cout<<"Invalid size of array";
    }
    cout<<"The sum of contiguos subarray within a one dimensional array is "<<subarrays<<endl;
    return 0;
}
