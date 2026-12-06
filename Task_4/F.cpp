#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    long long x;
    cin >> n >> x;

    vector<long> a(n);
    vector<long> original(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        original[i] = a[i];
    }

    sort(a.begin(), a.end());

    int left = 0;
    int right = n - 1;

    while (left < right) {

        long sum = a[left] + a[right];

        if (sum == x) {

            int pos1 = -1;
            int pos2 = -1;

            for (int i = 0; i < n; i++) {

                if (original[i] == a[left] && pos1 == -1) {
                    pos1 = i + 1;
                }
                else if (original[i] == a[right] && pos2 == -1) {
                    pos2 = i + 1;
                }

            }

            cout << pos1 << " " << pos2;
            return 0;

        }
        else if (sum < x) {
            left++;
        }
        else {
            right--;
        }
    }

    cout << "IMPOSSIBLE";

    return 0;
}