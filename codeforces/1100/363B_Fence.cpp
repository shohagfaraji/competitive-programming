#include<bits/stdc++.h>
#define ff first
#define ss second
#define pb push_back
#define mp make_pair
#define pair pair<int,int>
#define full(x) x.begin(), x.end()
using namespace std;

bool bysec(const pair &x, const pair &y){
    return (x.ss < y.ss);
}
void Solve(){
    int n, k, S = 0;
    cin >> n >> k;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++) cin >> v[i];
    vector<pair> a;
    for(int i = 0 ; i < k ; i++){
        S += v[i];
    }
    a.pb(mp(1, S));
    int s = S;
    for(int i = k, j = 2 ; i < n ; i++){
        s = s - v[i-k] + v[i];
        a.pb(mp(j, s));
        j++;
    }
    sort(full(a), bysec);
    cout << a[0].ff << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
