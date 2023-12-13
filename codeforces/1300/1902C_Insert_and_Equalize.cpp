#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

const int inf = 1e9;

ll gcd(ll a, ll b){
    return (!b ? a : gcd(b, a%b));
}

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    if(n == 1){
        cout << 1;
        return;
    }
    sort(full(a));
    int g = 0;
    for(int i = 0 ; i < n ; i++){
        g = gcd(g, a[n-1] - a[i]);
    }
    ll ans = 0;
    set<ll> s;
    for(int i = 0 ; i < n ; i++){
        ans += (a[n-1] - a[i]) / g;
        s.insert((a[n-1] - a[i]) / g);
    }
    for(int i = 0 ; i < inf ; i++){
        if(s.find(i) == s.end()){
            ans += i;
            break;
        }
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
