#include <iostream>
using namespace std;
void charFreq(const char* str) {
int frequency[256] = {0}; // ASCII characters
for (int i = 0; str[i] != '\0'; ++i) {
frequency[(int)str[i]]++;
}

for (int i = 0; i < 256; ++i) {
if (frequency[i] > 0) {
cout << (char)i << ": " << frequency[i] << endl;
}
}
}
int main() {
const char* str = "abbabcbdbabdbdbabababcbcbab";
charFreq(str);
return 0;
}
