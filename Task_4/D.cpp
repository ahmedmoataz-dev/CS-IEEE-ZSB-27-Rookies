#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {

        int n;
        cin >> n;

        vector<int> w(n);

        for (int i = 0; i < n; i++) {
            cin >> w[i];
        }

        int left = 0;
        int right = n - 1;

        int aliceSum = 0;
        int bobSum = 0;

        int answer = 0;

        while (left <= right) {

            if (aliceSum <= bobSum) {

                aliceSum += w[left];
                left++;

            }
            else {

                bobSum += w[right];
                right--;

            }

            if (aliceSum == bobSum) {

                answer = max(answer, left + (n - 1 - right));

            }
        }

        cout << answer << '\n';
    }

    return 0;
}