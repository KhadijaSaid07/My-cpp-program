#include <iostream>
using namespace std;
int find_longest_word(string w1, string w2, string w3) {
int length1 = w1.length();
int length2 = w2.length();
int length3 = w3.length();
int maxlength = length1;
if (length2 > maxlength) maxlength = length2;
if (length3 > maxlength) maxlength = length3;
return maxlength;
}
int main() {
cout << "The longest length is: " << find_longest_word("hello", "world", "C++") << endl;
return 0;
}
