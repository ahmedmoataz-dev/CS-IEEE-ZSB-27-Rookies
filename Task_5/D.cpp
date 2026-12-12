#include <bits/stdc++.h>
using namespace std;

string original, received;
int ans = 0;
int correct = 0, cnt = 0;

void solve(int index, int current) {
    if (index == received.size()) {
        cnt++;

        if (current == ans) {
            correct++;
        }

        return;
    }

    if (received[index] == '+') {
        solve(index + 1, current + 1);
    }
    else if (received[index] == '-') {
        solve(index + 1, current - 1);
    }
    else {
        solve(index + 1, current + 1);
        solve(index + 1, current - 1);
    }
}

int main() {
    cin >> original >> received;

    for (int i = 0; i < original.size(); i++) {
        if (original[i] == '+') {
            ans++;
        }
        else {
            ans--;
        }
    }

    solve(0, 0);

    cout << (double)correct / cnt << endl;

    return 0;
}