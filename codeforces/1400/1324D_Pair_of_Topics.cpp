#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n), c(n);
    for(auto &i : a) cin >> i;
    for(int i = 0 ; i < n ; i++){
        cin >> c[i];
        c[i] = a[i] - c[i];
    }
    sort(full(c));
    ll ans = 0;
    for(int i = 0 ; i < n ; i++){
        if(c[i] <= 0) continue;
        int l = 0, r = n, d = 1 - c[i];
        while(r - l > 1){
            int m = l + ((r - l) >> 1);
            if(c[m] < d) l = m + 1;
            if(c[m] >= d) r = m;
        }
        ans += i - (c[l] >= d ? l : r);
    }
    cout << ans;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
