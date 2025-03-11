#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<ll> a(n);
    for(auto &i : a) cin >> i;
    if(n == 1){
        cout << a[0];
        return;
    }
    sort(a.begin(), a.end());
    ll ans = a[0] + a[1] - 1;
    for(int i = 2 ; i < n ; i++) {
        ans = ans + a[i] - 1;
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
