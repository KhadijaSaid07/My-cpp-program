#include <iostream>
using namespace std;
bool overlapping(int l[], int s1, int l2[], int s2);
int main() 
{
 int s1, s2;
 cout << "Enter the size of the first list ";
 cin >> s1;
 int l1[s1];
 cout << "Enter the elements of the first list "<<endl;
 for (int i = 0; i < s1; ++i)
 {
   cin >> l1[i];
  }
 cout << "Enter the size of the second list ";
 cin >> s2;
 int l2[s2];
 cout << "Enter the elements of the second list "<<endl;
 for (int i = 0; i < s2;i++)
 {
  cin >> l2[i];
 }
 cout <<boolalpha<<overlapping(l1, s1,l2,s2)<<endl;
 return 0;
}
bool overlapping(int l1[],int s1,int l2[], int s2)
 {
  for (int i = 0; i < s1; ++i)
 {
  for (int j = 0; j < s2; ++j) 
{
 if (l1[i] == l2[j]) 
{
 return true;
 }
 }
  }
return false;
}
