#include <bits/stdc++.h>
using namespace std;

string s;
int freq[26] = {0};
vector<string> ans;

void solve(string current) {
    if (current.size() == s.size()) {
        ans.push_back(current);
        return;
    }

    for (int i = 0; i < 26; i++) {
        if (freq[i] > 0) {
            freq[i]--;

            solve(current + char(i + 'a'));

            freq[i]++;
        }
    }
}

int main() {
    cin >> s;

    for (int i = 0; i < s.size(); i++) {
        freq[s[i] - 'a']++; // Convert character to numbers from 0 to 25
    }

    solve("");

    cout << ans.size() << endl;

    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i] << endl;
    }

    return 0;
}