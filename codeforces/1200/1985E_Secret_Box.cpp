#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll x, y, z, k;
    cin >> x >> y >> z >> k;
    ll a, b, c, mod, ans = 0, t;
    for(a = 1 ; a <= x ; a++){
        for(b = 1 ; b <= y ; b++){
            mod = k % (a * b);
            if(!mod){
                c = k / (a * b);
                if(c > z) continue;
                t = (x-a+1) * (y-b+1) * (z-c+1);
                ans = max(ans, t);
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
