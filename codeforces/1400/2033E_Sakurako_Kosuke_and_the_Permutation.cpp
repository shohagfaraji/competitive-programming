#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<ll> a(n+1);
    for(int i = 1 ; i <= n ; i++) cin >> a[i];
    vector<bool> b(n+1);
    ll ans = 0;
    for(int i = 1 ; i <= n ; i++){
        if(!b[i]){
            ll len = 0, u = i;
            while(!b[u]){
                b[u] = true;
                u = a[u];
                len++;
            }
            if(len >= 3){
                ans += (len -1) >> 1;
            }
        }
    }
    cout << ans;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
