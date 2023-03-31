#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
#define pb push_back
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, d;
    cin >> n >> d;
    vector<pair<int,int>> v;
    for(int i = 0 ; i < n ; i++){
        int m, s;
        cin >> m >> s;
        v.pb({m, s});
    }
    sort(full(v));
    ll S = 0, s, mx = -1;
    for(int i = 0, j = 0 ; i < n ; i++){
        s = v[i].ff - v[j].ff;
        while(j < i && s >= d){
            S -= v[j].ss;
            j++;
            s = v[i].ff - v[j].ff;
        }
        S += v[i].ss;
        mx = max(mx, S);
    }
    cout << mx << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
