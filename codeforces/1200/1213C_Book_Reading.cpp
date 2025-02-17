#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll n, m;
    cin >> n >> m;
    vector<int> a(12);
    ll s = 0, ans = 0, x = 0;
    for(int i = 1 ; i <= 10 ; i++) {
        s += m;
        a[i] = s % 10;
        x += a[i];
    }
    n /= m;
    for(int i = 1 ; i <= (n % 10) ; i++) {
        ans += a[i];
    }
    n /= 10;
    ans += x * n;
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
