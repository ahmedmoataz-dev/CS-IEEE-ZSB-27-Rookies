#include <bits/stdc++.h>
using namespace std;

int main() {
    int x, n;
    cin >> x >> n;

    int w[105];

    for (int i = 1; i <= n; i++) {
        cin >> w[i];
    }

    bool attached[105] = {};

    int q;
    cin >> q;

    int total = x;

    for (int i = 0; i < q; i++) {
        int p;
        cin >> p;

        if (attached[p] == false) {
            total += w[p];
            attached[p] = true;
        }
        else {
            total -= w[p];
            attached[p] = false;
        }

        cout << total << '\n';
    }

    return 0;
}
