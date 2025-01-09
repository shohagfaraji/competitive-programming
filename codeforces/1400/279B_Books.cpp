#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n, t;
    cin >> n >> t;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    int sm, ans, r;
    sm = ans = r = 0;
    for(int i = 0 ; i < n ; i++){
        while(r < n && sm + a[r] <= t){
            sm += a[r];
            r++;
        }
        ans = max(ans, r - i);
        sm -= a[i];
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
