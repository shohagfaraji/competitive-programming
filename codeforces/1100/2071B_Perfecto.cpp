#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n+1);
    iota(a.begin(), a.end(), 0);
    ll ps = 0;
    for(int i = 1; i < n; i++) {
        ps += a[i];
        ll rt = sqrt(ps);
        if(rt * rt == ps) {
            swap(a[i], a[i + 1]);
            ps -= a[i + 1];
            ps += a[i];
        }
    }
    if(n > 2) ps += n;
    ll rt = sqrt(ps);
    if(rt * rt == ps) {
        cout << -1;
    } else {
        for(int i = 1; i <= n; i++) {
            cout << a[i] <<' ';
        }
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
