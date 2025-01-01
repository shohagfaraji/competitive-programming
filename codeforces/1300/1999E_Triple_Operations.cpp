#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

vector<ll> p;

void Solve(){
    ll l, r;
    cin >> l >> r;
    ll ans = 0, n = l + 2;
    auto it = lower_bound(full(p), n);
    int i = it - p.begin();
    if(n == p[i]){
        int j = i + 1;
        while(n <= r){
            ll d = min(r + 1, p[j]) - n;
            ans += (j-1) * d;
            n = p[j];
            j++;
        }
    } else {
        while(n <= r){
            ll d = min(r, p[i]-1) - n + 1;
            ans += (i - 1) * d;
            n = p[i];
            i++;
        }
    }
    it = lower_bound(full(p), l);
    i = it - p.begin();
    ans += (i - int(l < p[i])) << 1;
    l++;
    it = lower_bound(full(p), l);
    i = it - p.begin();
    ans += i - int(l < p[i]);
    cout << ans;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int N = 1;
    p.push_back(0);
    while(N <= 531441){
        p.push_back(N);
        N *= 3;
    }

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
