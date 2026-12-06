#include <bits/stdc++.h>
using namespace std;

int main() {

    int n;
    cin >> n;

    vector<int> t(n);

    for (int i = 0; i < n; i++) {
        cin >> t[i];
    }

    int left = 0;
    int right = n - 1;
    int aliceTime = 0;
    int bobTime = 0;
    int alice = 0;
    int bob = 0;

    while (left <= right) {

        if (aliceTime <= bobTime) {

            aliceTime += t[left];
            alice++;
            left++;

        }
        else {

            bobTime += t[right];
            bob++;
            right--;

        }
    }

    cout << alice << " " << bob << '\n';

    return 0;
}