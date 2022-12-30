#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, m;
    ll s;
    cin >> n >> m;
    vector<int> v(n), a(m);
    for(int i = 0 ; i < n ; i++) cin >> v[i];
    for(int i = 0 ; i < m ; i++) cin >> a[i];
    s = a[m - 1];
    vector<int> b;
    for(int i = 0 ; i < m - 1 ; i++) b.pb(a[i]);
    for(int i = 0 ; i < n ; i++) b.pb(v[i]);
    sort(full(b));
    reverse(full(b));
    for(int i = 0 ; i < n - 1 ; i++) s += b[i];
    cout << s << '\n';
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
