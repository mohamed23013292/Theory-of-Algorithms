#include <iostream>

using namespace std;

void C(int n){
    if(n <= 0) return;
    cout << n << endl;
    C(n-1);
}

int main() {
    int n;
    cin >> n;
    C(n);
    return 0;
}