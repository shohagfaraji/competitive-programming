#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    string l, r;
    cin >> l >> r;
    if(l == r){
        cout << 0 << '\n';
        return;
    }
    int n = l.size(), m = r.size();
    reverse(full(l));
    reverse(full(r));
    if(n > m){
        r += string(n - m, '0');
    } else l += string(m - n, '0');
    while(l.back() == r.back()){
        l.pop_back();
        r.pop_back();
    }
    ll ans = abs(l.back() - r.back());
    ans += 9 * (l.size() - 1);
    cout << ans << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
    }

    return 0;
}
