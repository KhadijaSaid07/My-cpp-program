#include <iostream>
using namespace std;
// Function prototype
bool is_member(int x,int a[], int s);
int main() 
{
    int numbers[] = {1, 2, 3, 4, 5}; 
    int num;
    int s = sizeof(numbers) / sizeof(numbers[0]); // Calculate array size
    cout << "Enter a number to find: ";
    cin >> num;
    if (is_member(num, numbers, s))
 {
        cout << num<<" is True"<<endl;
    } else
 {
        cout << num<< " is false" << endl;
    }

    return 0;
}

// Function definition
bool is_member(int x,int a[], int s)
 {
    for (int i = 0; i < s; ++i) 
{
        if (x == a[i]) 
{
            return true;
        }
    }
    return false;
}

