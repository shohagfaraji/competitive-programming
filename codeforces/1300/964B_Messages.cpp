#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n, a, b, c, t, x;
    cin >> n >> a >> b >> c >> t;
    bool ck = (b < c);
    ll ans = 0;
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        if(ck) ans += a+(t-x)*(c-b);
        else ans += a;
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
