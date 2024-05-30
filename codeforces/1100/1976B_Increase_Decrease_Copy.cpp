#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

bool ck(int a, int b, int c){
    return ((a <= c && c <= b) || (a >= c && c >= b));
}

void Solve(){
    int n;
    cin >> n;
    vector<ll> a(n), b(n+1);
    for(auto &i : a) cin >> i;
    for(auto &i : b) cin >> i;
    ll ans = 0, f = 0, x = (1LL<<40)-1;
    for(int i = 0 ; i < n ; i++){
        if(ck(a[i], b[i], b[n])) f = 1;
        else x = min(x, min(abs(a[i]-b[n]),abs(b[i]-b[n]))+1);
        ans += abs(b[i]-a[i]);
    }
    cout << ans + (f ? 1 : x);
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
