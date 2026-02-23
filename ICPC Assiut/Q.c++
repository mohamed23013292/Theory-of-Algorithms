#include <iostream>
using namespace std;

int Q(int n) {
    if (n == 1) return 1;

    if (n % 2 == 0) return 1 + Q(n / 2);
    else return 1 + Q(3 * n + 1);
}

int main() {
    int n;
    cin >> n;
    cout << Q(n) << endl;

    return 0;
}