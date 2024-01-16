#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    ll n, f, a, b;
    cin >> n >> f >> a >> b;
    vector<int> m(n+1);
    for(int i = 1 ; i <= n ; i++) cin >> m[i];
    for(int i = 1 ; i <= n ; i++){
        f -= min(a * (m[i] - m[i-1]), b);
    }
    cout << (f > 0 ? "YES" : "NO");
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
