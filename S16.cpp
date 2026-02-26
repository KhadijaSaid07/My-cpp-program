#include <iostream>
using namespace std;
void filterlongwords(string w1, string w2, string w3, int n) {
if (w1.length() > n)
cout << w1 << " ";
if (w2.length() > n)
cout << w2 << " ";
if (w3.length() > n)
cout << w3 << " ";
cout << endl;
}
int main() {
filterlongwords("hello", "world", "C++", 3);
return 0;
}
