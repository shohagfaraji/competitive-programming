#include <bits/stdc++.h>
using namespace std;

bool ck(char c) {
    bool ck = (c == 'n');
    ck |= (c == 'a');
    ck |= (c == 'r');
    ck |= (c == 'e');
    ck |= (c == 'k');
    return ck;
}

void Solve() {
    int n, m;
    cin >> n >> m;
    vector<string> a(n);
    for (string& i : a)
        cin >> i;
    string s = "narek";
    vector<vector<int>> dp(n, vector<int>(5, -1));
    function<int(int i, int si)> f = [&](int i, int si) -> int {
        if (i == n)
            return -(si << 1);
        if (dp[i][si] != -1)
            return dp[i][si];
        int taken = 0, ntaken, tsi = si;
        ntaken = f(i + 1, tsi);
        for (char& i : a[i]) {
            if (i == s[tsi]) {
                tsi = (tsi + 1) % 5;
                taken++;
            } else if (ck(i)) {
                taken--;
            }
        }
        taken += f(i + 1, tsi);
        return dp[i][si] = max(taken, ntaken);
    };
    cout << f(0, 0);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while (ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
