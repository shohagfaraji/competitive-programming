#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int mx = 1e5+2;
vector<ll> ps;

void f(vector<int> &a, int n) {
    if(n < 0) return;
    auto it = upper_bound(ps.begin(), ps.end(), (n<<1));
    int i = it - ps.begin() - 1;
    int idx = ps[i] - n, v = n;
    for(int i = idx ; i <= n ; i++) {
        a[i] = v--;
    }
    f(a, v);
}

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    f(a, n-1);
    for(int &i : a) cout << i << ' ';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int i = 0;
    while(i < mx) {
        ll x = 1ll * i * i;
        ps.emplace_back(x);
        i++;
    }

    int ts = 1;
    cin >> ts;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
