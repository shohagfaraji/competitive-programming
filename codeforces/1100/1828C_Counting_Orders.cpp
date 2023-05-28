#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

const int mod = 1e9 + 7;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    for(auto &i : a) cin >> i;
    for(auto &i : b) cin >> i;
    sort(full(a));
    sort(full(b), greater<int>());
    ll ans = 1;
    for(int i = 0 ; i < n ; i++){
        int t = n - (upper_bound(full(a), b[i]) - a.begin());
        ans = ans * max(t-i, 0) % mod;
    }
    cout << ans << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
    }

    return 0;
}
