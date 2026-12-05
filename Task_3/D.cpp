#include <bits/stdc++.h>
using namespace std;

int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long n, P;
    cin >> n >> P;

    vector<long long> times(n);

    for (int i = 0; i < n; i++) {
        cin >> times[i];
    }

    sort(times.begin(), times.end());

    long long left = 1;
    long long right = times[0] * P;  // First prediction

    while (left < right) {

        long long mid = (left + right) / 2;

        long long total = 0;

        for (int i = 0; i < n; i++) {

            total += mid / times[i];  // Calculate the number of products for each machine

            if (total >= P) {
                break;
            }
        }

        if (total >= P) {
            right = mid;
        }
        else {
            left = mid + 1;
        }
    }

    cout << left << '\n';

    return 0;
}