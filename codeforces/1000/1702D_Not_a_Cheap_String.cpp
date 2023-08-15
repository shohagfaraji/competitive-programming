#include<bits/stdc++.h>
#define ff first
#define ss second
#define pb push_back
#define pair pair<int,int>
#define full(x) x.begin(), x.end()
using namespace std;

bool bysec(const pair &x, const pair &y){
    return (x.ss < y.ss);
}

void Solve(){
    string w;
    int p, n;
    cin >> w >> p;
    n = w.size();
    vector<pair> a;
    for(int i = 0 ; i < n ; i++){
        a.pb({w[i] - 96, i});
    }
    sort(full(a));
    for(int i = 1 ; i < n ; i++){
        a[i].ff += a[i-1].ff;
    }
    int l = 0, r = n, x = 0;
    while(l <= r){
        int m = l + ((r - l) >> 1);
        if(a[m].ff <= p){
            x = l = m + 1;
        } else r = m - 1;
    }
    x = min(x, n);
    sort(a.begin(), a.begin() + x, bysec);
    for(int i = 0 ; i < x ; i++){
        cout << w[a[i].ss];
    }
    cout << '\n';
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