#include<bits/stdc++.h>
#define ll long long
#define pb push_back
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<ll> a(n);
    for(ll &i : a) cin >> i;
    vector<int> t[n];
    int v; 
    for(int i = 1 ; i < n ; i++){
        cin >> v;
        t[v-1].pb(i);
    }
    function<ll(int n)>dfs=[&](int n)->ll{
        ll mn = 1e9+7;
        for(int i : t[n])
            mn = min(mn, dfs(i));
        if(!n) return a[n] + mn;
        if(mn == 1e9+7) return a[n];
        if(a[n]>=mn) return mn;
        return (a[n]+((mn-a[n])>>1));
    };
    cout << dfs(0);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
