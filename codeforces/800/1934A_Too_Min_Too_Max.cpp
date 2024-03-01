#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

ll dis(vector<int>&v, int i, int j, int k, int l, int n){
    return abs(v[i] - v[j]) + abs(v[j] - v[k]) + abs(v[k] - v[l]) + abs(v[l] - v[i]);
}

void Solve(){
    int n, c = 0;
    cin >> n;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    sort(full(a));
    ll ans = dis(a, 0, 1, n-1, n-2, n);
    ans = max(ans, dis(a, 0, 1, n-2, n-1, n));
    ans = max(ans, dis(a, 0, n-1, 1, n-2, n));
    ans = max(ans, dis(a, 0, n-1, n-2, 1, n));
    ans = max(ans, dis(a, 0, n-2, 1, n-1, n));
    ans = max(ans, dis(a, 0, n-2, n-1, 1, n));

    ans = max(ans, dis(a, 1, 0, n-1, n-2, n));
    ans = max(ans, dis(a, 1, 0, n-2, n-1, n));
    ans = max(ans, dis(a, 1, n-1, 0, n-2, n));
    ans = max(ans, dis(a, 1, n-1, n-2, 0, n));
    ans = max(ans, dis(a, 1, n-2, 0, n-1, n));
    ans = max(ans, dis(a, 1, n-2, n-1, 0, n));

    ans = max(ans, dis(a, n-1, 0, 1, n-2, n));
    ans = max(ans, dis(a, n-1, 0, n-2, 1, n));
    ans = max(ans, dis(a, n-1, 1, 0, n-2, n));
    ans = max(ans, dis(a, n-1, 1, n-2, 0, n));
    ans = max(ans, dis(a, n-1, n-2, 0, 1, n));
    ans = max(ans, dis(a, n-1, n-2, 1, 0, n));

    ans = max(ans, dis(a, n-2, 0, 1, n-1, n));
    ans = max(ans, dis(a, n-2, 0, n-1, 1, n));
    ans = max(ans, dis(a, n-2, 1, 0, n-1, n));
    ans = max(ans, dis(a, n-2, 1, n-1, 0, n));
    ans = max(ans, dis(a, n-2, n-1, 0, 1, n));
    ans = max(ans, dis(a, n-2, n-1, 1, 0, n));
    cout << ans;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
