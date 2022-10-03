#include<bits/stdc++.h>
#define pb push_back
#define mp make_pair
#define ff first
#define ss second
#define ll long long
using namespace std;

void Solve(){
    int n, k, f, t;
    long long s = 0;
    cin >> n >> k;

    vector<pair<int,int> > V;

    for(int i = 0 ; i < n ; i++){
        cin >> f >> t;
        V.pb(mp(f, t));
    }

    vector<ll> v(n);

    for(int i = 0 ; i < n ; i++){
        if(V[i].ss <= k) v[i] = -V[i].ff;
        else v[i] = -(V[i].ff - (V[i].ss - k));
    }

    sort(v.begin(), v.end());

    cout << -v[0] << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);


    Solve();

    return 0;
}
