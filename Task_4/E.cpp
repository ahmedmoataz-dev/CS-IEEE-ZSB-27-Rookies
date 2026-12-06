#include <bits/stdc++.h>
using namespace std;

int main() {

    int n;
    long x;
    cin >> n >> x;

    vector<long> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int left = 0;
    long sum = 0;
    long answer = 0;

    for (int right = 0; right < n; right++) {

        sum += a[right];

        while (sum > x) {

            sum -= a[left];
            left++;

        }

        if (sum == x) {
            answer++;
        }
    }

    cout << answer << '\n';

    return 0;
}