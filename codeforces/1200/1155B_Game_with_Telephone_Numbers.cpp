#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    string s, t = "";
    cin >> n >> s;
    int v, p, m = n - 11;
    p = (m >> 1), v = m - p;
    for(int i = 0 ; i < n ; i++) {
        if(s[i] != '8') {
            if(v > 0) v--;
            else t += s[i];
        } else {
            if(p > 0) p--;
            else t += s[i];
        }
    }
    cout << (t[0] == '8' ? "YES" : "NO");
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
