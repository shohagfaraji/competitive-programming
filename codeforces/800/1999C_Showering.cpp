#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    ll n, s, m;
    cin >> n >> s >> m;
    ll l, r, x, y, p = 0;
    bool f = false;
    for(int i = 0 ; i < n ; i++){
        cin >> l >> r;
        f |= ((l-p)>=s);
        p = r;
    }
    f |= ((m-r)>=s);
    cout << (f ? "YES" : "NO");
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
