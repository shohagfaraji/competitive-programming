#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
#define pb push_back
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, m;
    cin >> n >> m;
    ll x = 0, y = 0;
    vector<pair<int,int>> v;
    vector<int> d;
    for(int i = 0 ; i < n ; i++){
        int a, b;
        cin >> a >> b;
        v.pb({a, b});
        d.pb(-(a - b));
        x += a; y += b;
    }
    if(y > m){
        cout << -1 << '\n';
        return;
    }
    sort(full(d));
    ll c = 0, q = x - m;
    for(int i = 0 ; i < n ; i++){
        if(q > 0){
            q += d[i];
            c++;
        }
        else break;
    }
    cout << c << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
