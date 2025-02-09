#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve() {
    int n, m;
    cin >> n >> m;
    vector<pair<ll,int>> rws(n);
    vector<vector<ll>> a(n, vector<ll>(m));
    for(int i = 0 ; i < n ; i++){
        ll sm = 0;
        for(int j = 0 ; j < m ; j++){
            cin >> a[i][j];
            sm += a[i][j];
        }
        rws[i].ff = sm;
        rws[i].ss = i;
    }
    sort(full(rws));
    ll ans = 0, c = (n * m);
    for(int i = n-1 ; i >= 0 ; i--){
        for(int j = 0 ; j < m ; j++){
            ans += (a[rws[i].ss][j] * c);
            c--;
        }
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
