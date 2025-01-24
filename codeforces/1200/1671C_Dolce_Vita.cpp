#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n, x;
    cin >> n >> x;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    sort(a.begin(), a.end());
    ll ans = 0;
    for(int i = 1 ; i <= n ; i++){
        x -= a[i-1];
        if(x < 0) break;
        ans += (x / i) + 1;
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
