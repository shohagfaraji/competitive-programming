#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int m, s;
    cin >> m >> s;
    if(s == 0) {
        if(m == 1) {
            cout << "0 0";
        } else {
            cout << "-1 -1";
        }
        return;
    }
    string mx = "", mn = "";
    for(int i = 0 ; i < m ; i++) {
        int d = min(9, s);
        mx = mx + char('0'+d);
        mn = char('0'+d) + mn;
        s -= d;
    }
    if(s > 0) {
        cout << "-1 -1";
        return;
    }
    int i = 0;
    while(mn[i] == '0') i++;
    mn[0]++, mn[i]--;
    cout << mn << ' ' << mx;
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

