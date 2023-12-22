#include<bits/stdc++.h>
#define ll long long
#define ff first
#define ss second
#define rfull(x) x.rbegin(), x.rend()
using namespace std;

void Solve(){
    int n, x;
    cin >> n;
    vector<pair<ll,int>> a(n), b(n), c(n);
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        a[i] = {x, i};
    }
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        b[i] = {x, i};
    }
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        c[i] = {x, i};
    }
    sort(rfull(a));
    sort(rfull(b));
    sort(rfull(c));
    ll ans = 0;
    pair<ll,int> p, q, r;
    for(int i = 0 ; i < 3 ; i++){
        for(int ii = 0 ; ii < 3 ; ii++){
            for(int iii = 0 ; iii < 3 ; iii++){
                p = a[i];
                q = b[ii];
                r = c[iii];
                if(p.ss != q.ss && q.ss != r.ss && r.ss != p.ss){
                    ans = max(ans, p.ff+q.ff+r.ff);
                }
            }     
        }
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
