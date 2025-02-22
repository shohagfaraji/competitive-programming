#include<bits/stdc++.h>
using namespace std;

bool zr(int &n, string &s) {
    if(n == 3) return (s[0] == '0' || s[2] == '0');
    for(int i = 0 ; i < n ; i++) {
        if(s[i] == '0')
            return true;
    }
    return false;
}

void Solve() {
    int n;
    string s;
    cin >> n >> s;
    if(n == 2) {
        n = stoi(s);
        cout << n;
        return;
    }
    if(zr(n, s)) {
        cout << 0;
        return;
    }
    int ans = INT_MAX, dbl, l, r;
    for(int i = 1 ; i < n ; i++) {
        dbl = (s[i-1]-'0') * 10;
        dbl += (s[i]-'0');
        l = r = 0;
        bool l1 = false, r1 = false;
        for(int j = 0 ; j + 1 < i ; j++) {
            if(s[j] != '1') {
                l += (s[j]-'0');
            } else {
                l1 |= true;
            }
        }
        for(int j = i+1 ; j < n ; j++) {
            if(s[j] != '1') {
                r += (s[j]-'0');
            } else {
                r1 |= true;
            }
        }
        if(dbl == 1) {
            l = (!l ? l1 : l);
            r = (!r ? r1 : r);
            ans = min(ans, l + r);
        } else {
            ans = min(ans, l + dbl + r);
        }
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
