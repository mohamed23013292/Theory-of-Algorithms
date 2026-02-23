#include <iostream>

using namespace std;

void B(int n){
    if(n <= 0) return;
    B(n-1);
    cout << n << endl;
}

int main() {
    int n;
    cin >> n;
    B(n);
    return 0;
}