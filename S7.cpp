#include <iostream>
using namespace std;
void histogram(int a, int b, int c) {
    for (int i = 0; i < a; ++i) cout << '*';
    cout << endl;
    for (int i = 0; i < b; ++i) cout << '*';
    cout << endl;
    for (int i = 0; i < c; ++i) cout << '*';
    cout << endl;
}

int main() {
    histogram(4, 9, 7);
    return 0;
}
