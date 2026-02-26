#include <iostream>
using namespace std;
int maxinlist(int a, int b, int c, int d, int e) {
int maximumnumber = a;
if (b > maximumnumber) maximumnumber = b;
if (c > maximumnumber) maximumnumber = c;
if (d > maximumnumber) maximumnumber = d;
if (e > maximumnumber) maximumnumber = e;
return maximumnumber;
}
int main() {
cout << "Maximum number is: " << maxinlist(1, 5, 3, 9, 2) << endl;
return 0;
}
