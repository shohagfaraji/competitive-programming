#include<bits/stdc++.h>
using namespace std;

void Solve() {
    string s;
    cin >> s;
    int n = s.size();
    int ans = INT_MAX;
    for(char c = 'a' ; c <= 'z' ; c++) {
        int i = 0, op = 0;
        while(i < n) {
            while(i < n && s[i] == c) i++;
            if(i == n) break;
            int j = i;
            while(j + 1 < n && s[j + 1] != c) j++;
            int dlt = j - i + 1;
            op = max(op, 1 + (31 - __builtin_clz(dlt)));
            i = j + 1;
        }
        ans = min(ans, op);
    }
    cout << ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
