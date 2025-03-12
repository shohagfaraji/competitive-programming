#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    int N = n << 1;
    vector<ll> a(N);
    for(ll &i : a) cin >> i;
    sort(a.begin(), a.end());
    ll dif = 0;
    vector<ll> ans;
    for(int i = 1 ; i < n ; i++) {
        ans.emplace_back(a[i]);
        ans.emplace_back(a[n+i-1]);
        dif += a[n+i-1] - a[i];
    }
    ans.emplace_back(dif+a[0]+a[N-1]);
    ans.emplace_back(a[0]);
    cout << a[N-1] << ' ';
    for(ll &i : ans) cout << i << ' ';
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

