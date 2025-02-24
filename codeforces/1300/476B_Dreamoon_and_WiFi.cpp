#include<bits/stdc++.h>
using namespace std;

void f(int i, int n, string s, int l, vector<int> &pos) {
    if(i == n) {
        pos.emplace_back(l);
        return;
    }
    if(s[i] == '+') {
        f(i + 1, n, s, l + 1, pos);
    } else if(s[i] == '-') {
        f(i + 1, n, s, l - 1, pos);
    } else {
        f(i + 1, n, s, l + 1, pos);
        f(i + 1, n, s, l - 1, pos);
    }
}

void Solve() {
    string s1, s2;
    cin >> s1 >> s2;
    int n = s1.size(), fl = 0;
    for(int i = 0 ; i < n ; i++)
        fl += (s1[i] == '+' ? 1 : -1);
    vector<int> pos;
    f(0, n, s2, 0, pos);
    int wp = 0, psz = pos.size();
    for(int i = 0 ; i < psz ; i++)
        wp += (pos[i] != fl);
    float ans = (1.0 * psz - wp) / psz;
    ans = max(ans, (float)0.0);
    cout << ans << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--) {
        cout << fixed << setprecision(12);
        Solve();
        cout << '\n';
    }

    return 0;
}
