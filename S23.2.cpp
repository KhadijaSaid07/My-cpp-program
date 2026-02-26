#include <iostream>
#include <string>
using namespace std;
string make3sgform(string verb) {
int len = verb.length();
char last = verb[len - 1];
if (last == 'y') {
return verb.substr(0, len - 1) + "ies";
} else if (last == 'o' || last == 's' || last == 'x' ||
(len > 1 && verb[len - 2] == 'c' && last == 'h') ||
(len > 1 && verb[len - 2] == 's' && last == 'h')) {
return verb + "es";
} else {
return verb + "s";
}
}
int main() {
cout << "try -> " << make3sgform("try") << endl;
cout << "brush -> " << make3sgform("brush") << endl;
cout << "run -> " << make3sgform("run") << endl;
cout << "fix -> " << make3sgform("fix") << endl;
return 0;
}
