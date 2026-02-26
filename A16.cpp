#include<iostream>
using namespace std;
void sort(int arr[], int size)
{
for(int i=0;i<size-1;i++){
for(int j=0;j<size-1-i;j++)
{
if(arr[j]>arr[j+1])
{
int temp=arr[j];
arr[j]=arr[j+1];
arr[j+1]=temp;
}
}
}
}
void print(int arr[], int size)
{
for(int i=0;i<size;i++)
{
cout<<arr[i];
}
}
int main()
{
int size;
int arr[size];
cout<<"enter size\n";
cin>>size;
cout<<"enter element of array\n";
for(int i=0;i<size;i++)
{
cin>>arr[i];
}
  sort(arr,size);
cout<<print(arr,size);
return 0;
}
