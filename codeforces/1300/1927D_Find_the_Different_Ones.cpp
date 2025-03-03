#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n), p(n, -1);
    for(int &i : a) cin >> i;
    for(int i = 1 ; i < n ; i++) {
        p[i] = p[i-1];
        if(a[i] != a[i-1]) p[i] = i-1;
    }
    int q;
    cin >> q;
    while(q--) {
        int l, r;
        cin >> l >> r;
        l--, r--;
        if(p[r] < l) cout << "-1 -1";
        else cout << p[r]+1 << ' ' << r+1;
        cout << '\n';
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--) {
        Solve();
        if(ts) cout << '\n';
    }

    return 0;
}
