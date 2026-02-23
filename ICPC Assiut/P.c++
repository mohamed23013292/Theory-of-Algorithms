#include <iostream>

using namespace std;

int P(int n) {
    if (n == 1) return 0;
    return P(n / 2) + 1;
}

int main() {
    int n;
    cin >> n;
    cout << P(n) << endl;
    return 0;
}