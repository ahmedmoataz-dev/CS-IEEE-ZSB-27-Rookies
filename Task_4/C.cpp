#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        vector<int> a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        vector<int> total(n + 1, 0);

        for (int i = 0; i < n; i++) {
            total[a[i]]++;
        }

        bool possible = true;

        for (int x = 1; x <= n; x++) {

            if (total[x] % k != 0) {
                possible = false;
                break;
            }
        }

        if (!possible) {
            cout << 0 << '\n';
            continue;
        }

        vector<int> freq(n + 1, 0);

        int left = 0;
        long long answer = 0;

        for (int right = 0; right < n; right++) {

            freq[a[right]]++;

            while (freq[a[right]] > total[a[right]] / k) {

                freq[a[left]]--;
                left++;

            }

            answer += right - left + 1;
        }

        cout << answer << '\n';
    }
    return 0;
}