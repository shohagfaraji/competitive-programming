#include<bits/stdc++.h>
#define pb push_back
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

ll f(vector<int>&a){
    sort(full(a));
    ll ans = 0, n = a.size();
    for(int i = 0 ; i + 1 < n ; i++){
        ans += (a[i+1]-a[i]) * (i+1) * (n-i-1);
    }
    return ans;
}

void Solve(){
    int n, m, x;
    cin >> n >> m;
    map<int,vector<int>> a, b;
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < m ; j++){
            cin >> x;
            a[x].pb(i);
            b[x].pb(j);
        }
    }
    ll ans = 0;
    for(auto &[k,v] : a){
        ans += f(v);
    }
    for(auto &[k,v] : b){
        ans += f(v);
    }
    cout << ans;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
