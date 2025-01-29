#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    ll ans = 0;
    map<pair<int,pair<int,int>>,int> trpl;
    map<pair<int,int>,int> m1, m2, m3;
    for(int i = 0 ; i + 2 < n ; i++) {
        int t = trpl[{a[i], {a[i+1], a[i+2]}}]++;
        ans += m1[{a[i], a[i+1]}]++ - t;
        ans += m2[{a[i], a[i+2]}]++ - t;
        ans += m3[{a[i+1], a[i+2]}]++ - t;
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
