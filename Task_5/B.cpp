#include <bits/stdc++.h>
using namespace std;

void sol(long long n) {
    cout << n << " ";

    if (n == 1) {
        return;
    }

    if (n % 2 == 0) {
        sol(n / 2);
    }
    else {
        sol(n * 3 + 1);
    }
}

int main() {
    long long n;
    cin >> n;

    sol(n);

    return 0;
}