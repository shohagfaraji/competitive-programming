#include<bits/stdc++.h>
#define ff first
#define ss second
#define full(x) x.begin(), x.end()
using namespace std;
bool bysec(const pair<int,int> &x, const pair<int,int> &y){
    return (x.ss < y.ss);
}
void Solve(){
    int n, k;
    cin >> n >> k;
    vector<pair<int,int>> a, c;
    vector<int> b(n);
    for(int i = 0 ; i < n ; i++){
        int x; cin >> x;
        a.push_back({i, x});
    }
    for(int i = 0 ; i < n ; i++) cin >> b[i];
    sort(full(a), bysec);
    sort(full(b));
    for(int i = 0 ; i < n ; i++){
        c.push_back({a[i].ff, b[i]});
    }
    sort(full(c));
    for(int i = 0 ; i < n ; i++){
        cout << c[i].ss << ' ';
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
