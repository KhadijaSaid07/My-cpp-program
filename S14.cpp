#include <iostream>
using namespace std;
int length_of_word(string word) {
int length = 0;
while (word[length] != '\0') {
length++;
}
return length;
}
int main() {
string word1 = "hello";
string word2 = "world";
string word3 = "C++";
cout << "The lengths is: " << length_of_word(word1) << " " << length_of_word(word2) << " " << length_of_word(word3) << endl;
return 0;
}


