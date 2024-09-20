#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    ll n, x, y;
    cin >> n >> x >> y;
    bool p, q;
    p = (n % x);
    q = (n % y);
    cout << max((n/x)+p, (n/y)+q);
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
