#include <iostream>

using namespace std;

void L(int n, int i, int m, int arr[]) {
    if (n <= 0){
        if (m == arr[i-1]) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
        return ;
    }
    cin >> arr[i];
    m = arr[0];
    L(n - 1, i + 1, m, arr);
}

int main() {
    int n, i = 0, m = 0 ;
    cin >> n;
    int arr[n];
    L(n, i, m, arr);
    return 0;
}