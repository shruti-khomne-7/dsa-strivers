#include <bits/stdc++.h>
using namespace std;

int sumN(int i, int n) {
    if (i > n)
        return 0;

    return i + sumN(i + 1, n);
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    cout << sumN(1, n);
}
