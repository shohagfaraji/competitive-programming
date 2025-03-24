#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n, k;
    string s;
    cin >> n >> k >> s;
    int pi = n;
    for(int i = 1 ; i < n ; i++) {
        int ti = i, j = 0;
        while(i < n && j < n && s[ti] == s[j]) ti++, j++;
        if(ti == n) pi = min(pi, i);
    }
    if(pi == n) {
        while(k--) cout << s;
    } else {
        cout << s;
        s = s.substr(n-pi, n-(n-pi));
        while(--k) cout << s;
    }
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
