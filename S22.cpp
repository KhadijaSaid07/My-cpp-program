#include <iostream>
using namespace std;

void caesarCipher(const char* text, int shift) {
    for (int i = 0; text[i] != '\0'; ++i) {
        char c = text[i];
        if (isalpha(c)) {
            char base = islower(c) ? 'a' : 'A';
            c = (c - base + shift) % 26 + base;
        }
        cout << c;
    }
    cout << endl;
}

int main() {
    const char* message = "Caesar cipher";
    caesarCipher(message, 3); // Encryption with shift of 3
    return 0;
}
