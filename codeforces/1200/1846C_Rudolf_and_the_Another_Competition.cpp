#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, m, h;
    cin >> n >> m >> h;
    pair<int,ll> r, x;
    int ans = 1;
    for(int i = 0 ; i < n ; i++){
        vector<int> a(m);
        for(int &i : a) cin >> i;
        sort(full(a));
        ll p, s, t;
        p = s = t = 0;
        for(int j = 0 ; j < m ; j++){
            if(s + a[j] <= h){
                s += a[j];
                p += s;
                t++;
            } else break;
        }
        x = {-t, p};
        if(!i) r = x;
        if(x < r) ans++;
    }
    cout << ans; 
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
