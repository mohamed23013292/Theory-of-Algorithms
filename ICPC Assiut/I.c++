#include <iostream>
#include <string>

using namespace std;

int I(string s, int n) {
    if (n == s.length()) 
        return 0;

    char c = s[n];

    if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
        c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U')
        return 1 + I(s, n + 1);
    else
        return I(s, n + 1);
}

int main() {
    string s;
    getline(cin, s);

    cout << I(s, 0) << endl;

    return 0;
}