#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    vector<pair<ll,ll>> a(4);
    for(int i = 0 ; i < 4 ; i++){
        cin >> a[i].ss >> a[i].ff;
    }
    sort(full(a));
    ll ans = abs(a[0].ff - a[1].ff);
    if(ans){
        cout << ans * ans;
        return;
    }
    ans = abs(a[0].ss - a[1].ss);
    cout << ans * ans;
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