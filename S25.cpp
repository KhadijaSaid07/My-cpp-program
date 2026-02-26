#include <iostream>
#include <string>
using namespace std;

string make_ing_form(string verb) {
    if (verb.back() == 'e') {
        if (verb == "be" || verb == "see" || verb == "flee" || verb == "knee") {
            return verb + "ing";
        }
        return verb.substr(0, verb.length() - 1) + "ing";
    }
    return verb;
}

int main() {
    cout << make_ing_form("move") << endl; // moving
    cout << make_ing_form("see") << endl;  // seeing
    return 0;
}
