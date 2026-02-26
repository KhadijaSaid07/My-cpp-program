#include <iostream>
using namespace std;
bool ispalindrome(string phrase) {
string cleanedphrase = "";
for (char c : phrase) {
if (isalnum(c)) {
cleanedphrase += tolower(c);
}
}
int length = cleanedphrase.length();
for (int i = 0; i < length / 2; ++i) {
if (cleanedphrase[i] != cleanedphrase[length - 1 - i]) {
return false;
}
}
return true;
}
int main() {
string phrase = "Go hang a salami I'm a lasagna hog";
cout << (ispalindrome(phrase) ? "True" : "False") << endl;
return 0;
}

