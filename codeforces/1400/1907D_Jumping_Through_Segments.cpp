#include<bits/stdc++.h>
#define ff first
#define ss second
using namespace std;

const int N = 200002;
pair<int,int> p[N];

bool mn(int n, int m){
    int lr, rr;
    lr = rr = 0;
    for(int i = 0 ; i < n ; i++){
        lr -= m; rr += m;
        if(lr > p[i].ss || rr < p[i].ff) return false;
        lr = max(lr, p[i].ff);
        rr = min(rr, p[i].ss);
    }
    return true;
}

void Solve(){
    int n;
    cin >> n;
    int mx = -1, ans;
    for(int i = 0 ; i < n ; i++){
        cin >> p[i].ff >> p[i].ss;
        mx = max({mx, p[i].ff, p[i].ss});
    }
    int l = p[0].ff, r = mx, m;
    while(l <= r){
        m = l+((r-l)>>1);
        if(mn(n, m)){
            ans = m;
            r = m - 1;
        } else l = m + 1;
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
