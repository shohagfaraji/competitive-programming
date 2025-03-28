#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n, k;
    string s;
    cin >> n >> k >> s;
    int c1 = 0, f1 = -1, l1;
    for(int i = 0 ; i < n ; i++) {
        if(s[i] == '1') {
            if(f1 < 0) f1 = i;
            l1 = i;
            c1++;
        }
    }
    int x = 0;
    if(c1 && (n-l1-1) <= k) {
        k -= n - l1 - 1;
        c1--;
        x = 1;
    }
    if(c1 > 0 && f1 <= k) {
        k -= f1;
        c1--;
        x += 10;
    }
    cout << 11 * c1 + x;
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
