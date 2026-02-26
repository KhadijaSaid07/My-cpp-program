#include <iostream>
using namespace std;
int customsum(int a, int b, int c, int d) {
return a + b + c + d;
}
int custommultiply(int a, int b, int c, int d) {
    return a * b * c * d;
}
int main() {
cout << "Sum of numbers is: " << customsum(1, 2, 3, 4) << endl;
cout << "Multiply of numbers is: " << custommultiply(1, 2, 3, 4) << endl;
return 0;
}

