#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<ll> a(n);
    for(ll &i : a) cin >> i;
    ll k = 1;
    if(n & 1) {
        k = LLONG_MAX;
        for(int i = 0 ; i < n ; i+=2) {
            ll ans = 1;
            if(i != n-1) {
                for(int j = i+1 ; j < n ; j+=2) {
                    ans = max(ans, a[j+1] - a[j]);
                }
            }
            if(i != 0) {
                for(int j = i-1 ; j > 0 ; j-=2) {
                    ans = max(ans, a[j] - a[j-1]);
                }
            }
            k = min(k, ans);
        }
    } else {
        for(int i = 1 ; i < n ; i+=2) {
            k = max(k, a[i] - a[i-1]);
        }
    }
    cout << k;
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
