#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, m;
    cin >> n >> m;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    vector<int> b(m);
    for(auto &i : b) cin >> i;
    sort(full(a));
    sort(full(b));
    ll al, ar, bl, br, k = n;
    ar = n - 1, br = m - 1;
    ll ans, x, y;
    al = bl = ans = 0;
    while(k--){
        x = abs(a[al]-b[br]);
        y = abs(a[ar]-b[bl]);
        if(x > y){
            ans += x;
            al++;
            br--;
        } else {
            ans += y;
            ar--;
            bl++;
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
