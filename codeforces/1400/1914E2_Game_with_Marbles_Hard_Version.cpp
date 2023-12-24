#include<bits/stdc++.h>
#define ll long long
#define int ll
#define rfull(x) x.rbegin(), x.rend()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    for(int &i : a) cin >> i;
    vector<pair<int,int>> v(n);
    for(int i = 0 ; i < n ; i++){
        cin >> b[i];
        v[i] = {a[i]+b[i], i};
    }
    sort(rfull(v));
    int ans = 0;
    for(int i = 0 ; i < n ; i++){
        auto [e, j] = v[i];
        if(i & 1) ans += -b[j] + 1;
        else ans += a[j] - 1;
    }
    cout << ans;
}

signed main(){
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
