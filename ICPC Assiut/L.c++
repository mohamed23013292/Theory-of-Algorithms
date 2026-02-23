#include <iostream>

using namespace std;

int L(int n, int i, int arr[]) {
    if (n <= 0) return 0;
    cin >> arr[i];
    return arr[i] + L(n - 1, i + 1, arr);
}

int main() {
    int n, i = 0;
    cin >> n;
    int arr[n];
    cout << L(n, i, arr) << endl;
    return 0;
}