#include<bits/stdc++.h>
#define ff first
#define ss second
#define pb push_back
#define mp make_pair
#define pair pair<int,int>
#define full(x) x.begin(), x.end()
using namespace std;

int Solve(){
    int n, k, x;
    cin >> n >> k;
    
    vector<pair> v;
    vector<int> a(n);

    for(int i = 0 ; i < n ; i++){
        cin >> x;
        v.pb(mp(x, i));
    }
    sort(full(v));

    for(int i = 0 ; i < n ; i++) cin >> a[i];

    for(int i = 0 ; i < n ; i++){
        if(v[i].ff <= k) k += a[v[i].ss];
    }
    return k;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        cout << Solve() << '\n';

    return 0;
}
