#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<ll> a(n);
    for(ll &i : a) cin >> i;
    sort(a.begin(), a.end());
    ll g = a[1] - a[0];
    for(int i = 1 ; i < n - 1 ; i++){
        g = __gcd(g, a[i+1] - a[i]);
    }
    cout << (g << 1);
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
