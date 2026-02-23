#include <iostream>

using namespace std;

int K(int n, int i, int m, int arr[]) {
    if (n <= 0) return m;
    cin >> arr[i];
    for (int j = 0; j <= i; j++) {
        if (m < arr[j]) {
            m = arr[j];
        }
    }
    return K(n - 1, i + 1, m, arr);
}

int main() {
    int n, i = 0, m = -1;
    cin >> n;
    int arr[n];
    cout << K(n, i, m, arr) << endl;
    return 0;
}