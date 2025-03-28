#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int m;
    string s, l, r;
    cin >> s >> m >> l >> r;
    int n = s.size();
    if(m > n) {
        cout << "YES";
        return;
    }
    array<vector<int>, 10> nxt;
    for(int i = 0 ; i <= 9 ; i++) {
        nxt[i].resize(n + 1);
        nxt[i][n] = n + 1;
    }
    for(int i = n - 1 ; i >= 0 ; i--) {
        for(int j = 0 ; j <= 9 ; j++) {
            nxt[j][i] = nxt[j][i+1];
        }
        nxt[s[i]-'0'][i] = i + 1;
    }
    int x = 0;
    for(int i = 0 ; i < m ; i++) {
        int p = 0;
        for(int j = l[i]-'0' ; j <= r[i]-'0' ; j++) {
            p = max(p, nxt[j][x]);
        }
        x = p;
        if(x >= n + 1) break;
    }
    if(x >= n + 1) {
        cout << "YES";
    } else {
        cout << "NO";
    }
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
