#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> f(n+1), a(n);
    for(auto &i : a) {
        cin >> i;
        f[i]++;
    }
    int ans = 0, l, r;
    vector<int> d(n+1);
    for(int i = 1 ; i <= n ; i++) {
        if(f[a[i-1]] == 1) {
            d[i] = d[i-1] + 1;
        }
        if(d[i] > ans) {
            ans = d[i];
            r = i;
            l = r - d[i] + 1;
        }
    }
    if(ans > 0) {
        cout << l << ' ' << r;
    } else {
        cout << 0;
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
