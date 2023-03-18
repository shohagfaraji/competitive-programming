#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define full(x) x.begin(), x.end()
using namespace std;

ll sum(vector<int> &v, int n){
    ll s = 0;
    for(int i = n ; i < v.size() ; i++){
        s += v[i];
    }
    return s;
}

ll Solve(){
    int n;
    cin >> n;
    vector<int> a, b;
    for(int i = 0 ; i < n ; i++){
        int x; cin >> x;
        x & 1 ? a.pb(x) : b.pb(x);
    }
    sort(full(a), greater<int>());
    sort(full(b), greater<int>());
    int p = a.size();
    int q = b.size();
    if(abs(p - q) < 2) return 0;
    if(p > q) a.erase(a.begin());
    else if(p < q) b.erase(b.begin());
    int m = min(p, q);
    return p > q ? sum(a, m) : sum(b, m);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    cout << Solve() << '\n';

    return 0;
}
