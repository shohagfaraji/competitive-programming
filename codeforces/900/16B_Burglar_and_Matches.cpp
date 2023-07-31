#include<bits/stdc++.h>
#define pb push_back
#define mp make_pair
#define ff first
#define ss second
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

int n, m, a, b;
ll s = 0;

bool bySec(const pair<int,int> &x, const pair<int,int> &y){
    return (x.ss > y.ss);
}

void Solve(){
    cin >> n >> m;

    int c = n;
    vector<pair<int,int> > v(m);

    for(int i = 0 ; i < m ; i++){
        cin >> a >> b;
        v.pb(mp(a, b));
    }

    sort(full(v), bySec);

    for(int i = 0 ; c && m-- ; i++){
        if(c >= v[i].ff){
            c -= v[i].ff;
            m = v[i].ff;
        } else {m = c; c = 0;}
        s += (m * v[i].ss);
    }
    cout << s << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}