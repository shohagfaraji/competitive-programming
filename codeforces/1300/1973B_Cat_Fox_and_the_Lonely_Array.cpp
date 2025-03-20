#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    int ans = 1;
    for(int i = 0 ; i < 20 ; i++) {
        int c = 0, mx = 0;
        for(int j = 0 ; j < n ; j++) {
            if(a[j] & (1<<i)) {
                int len = j - c + 1;
                mx = max(mx, len);
                c = j + 1;
            }
        }
        if(!c) continue;
        int len = n - c + 1;
        mx = max(mx, len);
        ans = max(ans, mx);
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
