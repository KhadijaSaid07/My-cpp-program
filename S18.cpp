#include <iostream>
using namespace std;
bool ispangram(string sentence) {
bool alphabet[26] = {false};
for (char c : sentence) {
if (isalpha(c)) {
alphabet[tolower(c) - 'a'] = true;
}
}
for (bool present : alphabet) {
if (!present) return false;
}
return true;
}
int main() {
string sentence = "The quick brown fox jumps over the lazy dog";
cout << (ispangram(sentence) ? "True" : "False") << endl;
return 0;
}

