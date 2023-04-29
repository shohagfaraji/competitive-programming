#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, m;
    cin >> n >> m;
    vector<string> a(n+1), b(m+1);
    for(int i = 1 ; i <= n ; i++) cin >> a[i];
    for(int i = 1 ; i <= m ; i++) cin >> b[i];
    int q; cin >> q;
    while(q--){
        int x; cin >> x;
        cout << a[(x % n ? x % n : n)] << b[(x % m ? x % m : m)] << '\n';
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
