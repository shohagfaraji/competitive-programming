#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    for(auto &i : a) cin >> i;
    for(auto &i : b) cin >> i;
    sort(full(a));
    sort(full(b), greater<int>());
    ll ans = 1, g;
    for(int i = 0 ; i < n ; i++){
        g = n - (upper_bound(full(a),b[i])-a.begin());
        ans = ans * max(g-i, 0ll) % mod;
    }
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
