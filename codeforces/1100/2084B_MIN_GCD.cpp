#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll gcd(ll x, ll y) {
    return y == 0 ? x : gcd(y, x % y);
}

void Solve() {
    ll n;
    cin >> n;
    vector<ll> a(n);
    ll mn = LLONG_MAX, p = 0;
    for(int i = 0 ; i < n ; i++) {
        cin >> a[i];
        if(a[i] < mn) {
            mn = a[i];
            p = i;
        }
    }
    ll g = 0;
    for(int i = 0 ; i < n ; i++) {
        if(i != p && a[i] % mn == 0) {
            g = gcd(g, a[i]);
        }
    }
    if(g == mn) {
        cout << "YES";
    } else {
        cout << "NO";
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
