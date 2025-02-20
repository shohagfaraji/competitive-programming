#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n+2);
    a[0] = 0, a[n+1] = 1001;
    for(int i = 1 ; i <= n ; i++) {
        cin >> a[i];
    }
    int ans = 0;
    for(int i = 0 ; i <= n ; i++) {
        int mx = 0;
        while(i <= n && a[i+1]-a[i] == 1) {
            i++, mx++;
        }
        ans = max(ans, mx-1);
    }
    cout << ans;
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
