#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int m;
    string s, t;
    cin >> s >> m;
    t = s;
    while(m--) {
        int l, r, k;
        cin >> l >> r >> k;
        l--;
        for(int i = l; i < r; i++) {
            int x = i + k % (r - l);
            if(x >= r) x -= (r - l);
            t[x] = s[i];
        }
        s = t;
    }
    cout << s;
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
