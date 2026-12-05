#include <bits/stdc++.h>
using namespace std;

int main() {

    int n, m;
    cin >> n >> m;

    vector<long> cities(n);
    vector<long> towers(m);

    for (int i = 0; i < n; i++) {
        cin >> cities[i];
    }

    for (int i = 0; i < m; i++) {
        cin >> towers[i];
    }

    int j = 0;
    long answer = 0;

    for (int i = 0; i < n; i++) {

        while (j + 1 < m &&
               abs(cities[i] - towers[j + 1]) <= abs(cities[i] - towers[j])) {
            j++;
        }

        long distance = abs(cities[i] - towers[j]);

        answer = max(answer, distance);
    }

    cout << answer << '\n';

    return 0;
}