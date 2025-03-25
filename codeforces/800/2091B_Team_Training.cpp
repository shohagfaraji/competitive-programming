#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll n, x;
    cin >> n >> x;
    vector<ll> a(n);
    for(auto &i : a) cin >> i;
    sort(a.rbegin(), a.rend());
    ll ans = 0, i = 0, l = 0;
    while(i < n) {
        i++;
        l++;
        if(l * a[i-1] >= x) {
            ans++;
            l = 0;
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
