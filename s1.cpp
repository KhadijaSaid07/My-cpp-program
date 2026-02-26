#include <iostream>
using namespace std;

int custom_length(string s) {
    int length = 0;
    while (s[length] != '\0') {
        length++;
    }
    return length;
}

int main() {
    string s = "Hello, World!";
    cout << "The length of the string is: " << custom_length(s) << endl;
    return 0;
}

