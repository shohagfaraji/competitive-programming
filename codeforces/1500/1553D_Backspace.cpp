#include<bits/stdc++.h>
using namespace std;

void Solve() {
    string s, t;
    cin >> s >> t;
    int n = s.size();
    int m = t.size();
    if(n < m) {
        cout << "NO";
        return;
    }
    int si = 0, ti = 0;
    for(int i = (n-m)&1 ; i < n ; i++) {
        if(si == 1) {
            si = 0;
            continue;
        }
        if(ti < m && s[i] == t[ti]) {
            ti++;
        } else {
            si++;
        }
    }
    cout << (ti == m ? "YES" : "NO");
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
