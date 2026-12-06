#include <bits/stdc++.h>
using namespace std;

int main() {

    int n, t;
    cin >> n >> t;

    vector<int> books(n);

    for (int i = 0; i < n; i++) {
        cin >> books[i];
    }

    int left = 0;
    int sum = 0;
    int answer = 0;

    for (int right = 0; right < n; right++) {

        sum += books[right];

        while (sum > t) {
            sum -= books[left];
            left++;
        }

        answer = max(answer, right - left + 1);
    }

    cout << answer << '\n';

    return 0;
}